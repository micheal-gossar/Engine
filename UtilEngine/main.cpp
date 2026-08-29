#include <iostream>
#include <cmath>
#include <cstdint>
#include "../UtilLib/GraphicsAPI.h"
#include "../UtilLib/UtilLib/Memory/memory.h"
#include "../UtilLib/UtilLib/Memory/memoryPool.h"
#include "../UtilLib/UtilLib/Math/vectors.hpp"
#include "../UtilLib/UtilLib/Engine/Entities/entityDesc.hpp"

int main() {
    int failures = 0;
    const auto check = [&failures](bool condition, const char* name) {
        std::cout << (condition ? "[PASS] " : "[FAIL] ") << name << '\n';
        if (!condition) {
            ++failures;
        }
    };

    unsigned char bits = 0;
    SET_BIT(bits, 3);
    check(GET_BIT(bits, 3) == 1, "SET_BIT and GET_BIT");
    TOGGLE_BIT(bits, 3);
    check(GET_BIT(bits, 3) == 0, "TOGGLE_BIT");
    SET_BIT(bits, 1);
    CLEAR_BIT(bits, 1);
    check(bits == 0, "CLEAR_BIT");
    check(MIN(4, 9) == 4 && MAX(4, 9) == 9, "MIN and MAX");

    std::uint32_t alignmentValue = 0;
    check(isAligned(&alignmentValue, alignof(std::uint32_t)), "isAligned");
    check(sizeof(stdBus) >= 1 && sizeof(lrBus) >= 2 && sizeof(EntityBus) >= 2,
          "memory bus type sizes");

    const UtilMath::vec3<float> first(1.0f, 2.0f, 3.0f);
    const UtilMath::vec3<float> second(4.0f, 5.0f, 6.0f);
    const UtilMath::vec3<float> sum = first + second;
    const UtilMath::vec3<float> cross = UtilMath::cross(first, second);
    check(sum[0] == 5.0f && sum[1] == 7.0f && sum[2] == 9.0f, "vec3 addition");
    check(UtilMath::dot(first, second) == 32.0f, "vec3 dot product");
    check(cross[0] == -3.0f && cross[1] == 6.0f && cross[2] == -3.0f, "vec3 cross product");

    const UtilMath::vec4<float> defaultW = first;
    const UtilMath::vec4<float> customW(first, 1.0f);
    const UtilMath::vec4<float> scaled = customW * 2.0f;
    check(defaultW[3] == 0.0f && customW[3] == 1.0f, "vec3 to vec4 conversion");
    check(scaled[0] == 2.0f && scaled[3] == 2.0f && UtilMath::dot(customW, customW) == 15.0f,
          "vec4 scalar multiplication and dot product");
    check(std::fabs(first.length() - std::sqrt(14.0)) < 0.0001, "vec3 length");

    check(UtilEntity::EntityClass::PLAYER != UtilEntity::EntityClass::PROJECTILE,
          "entity classifications");
    check(UtilLib::Graphics::TestDirectX(), "DirectX availability");
    check(UtilLib::Graphics::TestVulkan(), "Vulkan availability");

    std::cout << "\nDirectX: " << UtilLib::Graphics::GetDirectXVersion() << '\n';
    std::cout << "Vulkan: " << UtilLib::Graphics::GetVulkanVersion() << '\n';
    if (failures == 0) {
        std::cout << "\nAll tests passed.\n";
    } else {
        std::cout << "\nTest failures: " << failures << '\n';
    }
    return failures;
}


