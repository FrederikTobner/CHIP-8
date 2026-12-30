# Makes the cds::cds target (the containers of the assembler) available
macro(CHIP8_Fetch_CDS)
    message(STATUS "Fetching CDS ${CP8_CDS_FETCH_TAG}")
    include(FetchContent)
    FetchContent_Declare(cds
        GIT_REPOSITORY https://github.com/FrederikTobner/CDS.git
        GIT_TAG ${CP8_CDS_FETCH_TAG}
    )
    FetchContent_MakeAvailable(cds)
endmacro(CHIP8_Fetch_CDS)
