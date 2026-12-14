typedef struct lua_State lua_State;
extern int lua_error(lua_State *L);
void mlua_lua_error(lua_State *L) { lua_error(L); }
