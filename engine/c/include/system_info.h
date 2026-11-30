#ifndef SYSTEM_INFO_H
#define SYSTEM_INFO_H

#include <stdint.h>


 typedef struct {
     char architecture[16];
     uint32_t logical_processors_count;
     uint32_t page_size_bytes; 
     uint64_t total_ram_bytes;
     uint64_t available_ram_bytes;
     uint32_t memory_load_percent; 
 }SystemInfo;

 int system_info_collect(SystemInfo *info);
 void system_info_print(const SystemInfo *info);

#endif