#include "list_allocator.hpp"
#include <cstring>

struct BlockDescriptor{
    BlockDescriptor* next;
    size_t size;
    bool free;
};




BlockAllocator::BlockAllocator(uint8_t* buffer, size_t size, size_t block_size, size_t alignment)
{
    memset(buffer, 0, size);

}
