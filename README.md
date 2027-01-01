# Swedish Historical Calendar

Sweden, including present-day Finland, began a gradual transition by omitting the Julian leap day of 1700. The planned omissions of 1704 and 1708 did not take place. In 1712 Sweden returned to the Julian reckoning with a second leap day. In 1753 it moved to Gregorian dates in one step.

The InfiltratorOS calendar resource `swedish-historical` implements the rules in the [Swedish Historical Calendar manual](docs/GUIDE.pdf). The PDF includes the historical convention, calculations, numerical limits, worked examples, vocabulary, public interface, reconstruction procedure and tests.

- [History, cultural use and regional variants](docs/HISTORY.md) · also in the [manual](docs/GUIDE.pdf#page=14) from page 14
- [Source history](SOURCE.md)

## Build and verify

Use a native GNU/Linux C++20 toolchain with Make, Bash and binutils. The public declarations are included. No Common source checkout or third-party development library is required for a normal build or test.

```sh
make -j2
make check
make audit-authorities
make sanitise
```

The portable resource is `build/Swedish Historical Calendar.so`. Use `make deb` in a clean Git checkout for the portable Debian package or `make native-deb` for profile-guided compilation. The existing release workflow retains its source and Common revision identities.

## Model boundary

Preserve the unusual labels in their own chronology. Feeding the Swedish triple through a Gregorian date constructor first would discard the very information the calendar represents. Only the extra date in 1712 sets the special flag.

## Installed files

The portable and native packages install `/System/Libraries/Calendars/Swedish Historical.so` and `/System/Resources/Manuals/Calendars/Swedish Historical.pdf`. The package identifier remains `calendar-swedish-historical`.
