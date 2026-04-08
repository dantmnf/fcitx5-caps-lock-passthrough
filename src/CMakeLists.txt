add_library(capslockpassthru SHARED CapsLockPassthrough.cpp)
target_link_libraries(capslockpassthru PRIVATE Fcitx5::Core)
set_target_properties(capslockpassthru PROPERTIES PREFIX "")
install(TARGETS capslockpassthru DESTINATION "${FCITX_INSTALL_LIBDIR}/fcitx5")

# Addon config file
configure_file(capslockpassthru.conf.in capslockpassthru.conf)
install(FILES "${CMAKE_CURRENT_BINARY_DIR}/capslockpassthru.conf" DESTINATION "${FCITX_INSTALL_PKGDATADIR}/addon")

