#include <stdio.h>
#include "system_info.h"

int main(void)
{
    SystemInfo info;

    if (system_info_collect(&info) != 0)
    {
        fprintf(stderr, "Failed to collect system information.\n");
        return 1;
    }

    system_info_print(&info);
    return 0;
}
