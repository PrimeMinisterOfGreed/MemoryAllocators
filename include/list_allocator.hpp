#pragma once
#include "allocator.hpp"
#include <cstddef>
#include <cstdint>

struct BlockAllocator{
    void* allocate(size_t n);
    void deallocate(void* p);
    BlockAllocator(uint8_t* buffer, size_t size, size_t block_size, size_t alignment = alignof(size_t));
};

