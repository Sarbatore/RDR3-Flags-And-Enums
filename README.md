# RDR3 Native Flags And Enums

Each enum lives in its own `.cpp` file at the root of the repository, named after the enum.

Feel free to make pull requests, just make sure the format is the same:

```cpp
// Natives that use this enum:
//   NAMESPACE::NATIVE_NAME  0x0123456789ABCDEF

enum class ExampleFlags
{
	None = 0,
	FirstFlag = (1 << 0),
	SecondFlag = (1 << 1),
	_0x1234ABCD = (1 << 2),
	Both = FirstFlag | SecondFlag,
};
```

Conventions:
- One enum per file; the file name is the enum name.
- Enum names use PascalCase, without engine prefixes or scopes (`e`, `C`, `fw`, `na`, `Class__`). Names are singular, except sets of flags, which end with `Flags`.
- `enum class`, with `: unsigned int` when values are 32-bit hashes.
- Values use PascalCase, without the enum-specific prefix (`CA_USE_COVER` becomes `UseCover`).
- Two-letter acronyms stay uppercase (`AI`, `MP`, `UI`, `IK`, `ID`); longer ones are capitalised (`Npc`, `Hud`).
- Unknown names are written as `_0xXXXXXXXX` (uppercase hex).
- Bitmask values are written as `(1 << n)`; combinations use `|`.
- Tab indentation, one entry per line, explicit value and trailing comma on every entry.
- The only comment in a file is the list of natives that use the enum.
