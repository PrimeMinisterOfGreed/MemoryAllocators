#pragma once 
#include <memory>
#include <scoped_allocator>
#include <concepts>


template<typename T>
concept Allocator = requires(T a, size_t n, void* p) {
    { a.allocate(n) } -> std::same_as<void*>;
    { a.deallocate(p) } -> std::same_as<void>;
};