#include <Renderer.hpp>
#include <iostream>
#include <ErrorCodes.hpp>


auto main(int32_t a_iArgC, char* a_sArgV[]) -> int32_t {

    auto iResult = ErrorCodes::I_SUCCESS;
    CRenderer renderer;

    try{

        iResult = renderer.Initialize();
        iResult = renderer.Run();
        iResult = renderer.Finalize();
    }
    catch(const std::exception& ex){

        std::cerr << "EXCEPTION: " << ex.what() << std::endl;
        iResult = EXIT_FAILURE;
    }
    
    return iResult;
}