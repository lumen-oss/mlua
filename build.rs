fn main() {
    cc::Build::new()
        .file("src/lua_error.c")
        .compile("mlua_lua_error_shim");
}
