
#ifndef _WIN32_WINNT
#define _WIN32_WINNT 0x0600
#endif

#ifndef PROCESSOR_ARCHITECTURE_ARM64
#define PROCESSOR_ARCHITECTURE_ARM64 12
#endif

#include <inttypes.h>
#include <string.h>
#include <stdio.h>
#include <windows.h>
#include "system_info.h"

int system_info_collect(SystemInfo *info)
{

    if (!info)
    {
        return -1;
    }

    memset(info, 0, sizeof(*info));

    SYSTEM_INFO sys_info;
    GetSystemInfo(&sys_info);

    info->logical_processors_count = sys_info.dwNumberOfProcessors;
    info->page_size_bytes = sys_info.dwPageSize;
    const char *arch = "unknown";

    switch (sys_info.wProcessorArchitecture)
    {
    case PROCESSOR_ARCHITECTURE_AMD64:
        arch = "x64";
        break;

    case PROCESSOR_ARCHITECTURE_INTEL:
        arch = "x86";
        break;

    case PROCESSOR_ARCHITECTURE_ARM64:
        arch = "ARM64";
        break;
    }

    snprintf(info->architecture, sizeof(info->architecture), "%s", arch);

    MEMORYSTATUSEX mem_status = {0};
    mem_status.dwLength = sizeof(mem_status);
    if (!GlobalMemoryStatusEx(&mem_status))
    {
        return -1;
    }
    info->total_ram_bytes = mem_status.ullTotalPhys;
    info->available_ram_bytes = mem_status.ullAvailPhys;
    info->memory_load_percent = mem_status.dwMemoryLoad;
    return 0;
}

void system_info_print(const SystemInfo *info)
{

    if (!info)
    {
        return;
    }
    printf("\n---------=======System Info=======---------\n");
    printf("Architecture: %s\n", info->architecture);
    printf("Processors: %" PRIu32 "\n", info->logical_processors_count);
    printf("Page size: %" PRIu32 "bytes \n", info->page_size_bytes);
    printf("total RAM: %.2f GiB \n", (double)info->total_ram_bytes / (1024.0 * 1024.0 * 1024.0));
    printf("Available RAM:  %.2f GiB \n", (double)info->available_ram_bytes / (1024.0 * 1024.0 * 1024.0));
    printf("Memory Usage: %" PRIu32 "%%\n", info->memory_load_percent);
    printf("-----------------------------------------------------\n");
}
