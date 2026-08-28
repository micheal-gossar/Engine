#include <iostream>
#include "../UtilLib/GraphicsAPI.h"

int main() {
    std::cout << "UtilEngine Application\n";
    std::cout << "Testing Graphics API from UtilLib...\n\n";

    // Test DirectX
    std::cout << "DirectX Available: " << (UtilLib::Graphics::TestDirectX() ? "Yes" : "No") << "\n";
    std::cout << "DirectX Version: " << UtilLib::Graphics::GetDirectXVersion() << "\n\n";

    // Test Vulkan
    std::cout << "Vulkan Available: " << (UtilLib::Graphics::TestVulkan() ? "Yes" : "No") << "\n";
    std::cout << "Vulkan Version: " << UtilLib::Graphics::GetVulkanVersion() << "\n\n";

    std::cout << "Graphics API test complete!\n";

    return 0;
}


