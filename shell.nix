{
  pkgs ? import <nixpkgs> { },
}:

pkgs.mkShell {
  buildInputs = with pkgs; [
    # Lua
    luarocks
    lua-language-server
    stylua # Code formatter
    luajitPackages.luacheck

    # C++
    clang # clang++, C++23
    clang-tools # clangd, clang-format, clang-tidy
    lldb # debugger

    # Nix
    nixd
  ];

  shellHook = ''
    echo "🌙 Lua + C++ Development Environment Ready!"
    echo "Lua:  lua, luarocks, lua-language-server, stylua, luacheck"
    echo "C++:  clang++, clangd, clang-format, clang-tidy, lldb"
  '';
}
