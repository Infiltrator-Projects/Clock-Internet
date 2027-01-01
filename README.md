# Swatch Internet Time Clock

Swatch Internet Time divides the day into one thousand .beats. The common reference meridian is Biel Mean Time in the product convention, a fixed one-hour advance on UTC. Participating users see a common reading across time zones.

The InfiltratorOS clock resource `internet` implements the rules in the [Swatch Internet Time Clock manual](docs/GUIDE.pdf). The PDF includes the historical convention, calculations, numerical limits, worked examples, vocabulary, public interface, reconstruction procedure and tests.

- [History, cultural use and regional variants](docs/HISTORY.md) · also in the [manual](docs/GUIDE.pdf#page=12) from page 12
- [Source history](SOURCE.md)

## Build and verify

Use a native GNU/Linux C++20 toolchain with Make, Bash and binutils. The public declarations are included. No Common source checkout or third-party development library is required for a normal build or test.

```sh
make -j2
make check
make audit-authorities
make sanitise
```

The portable resource is `build/Swatch Internet Time Clock.so`. Use `make deb` in a clean Git checkout for the portable Debian package or `make native-deb` for profile-guided compilation. The existing release workflow retains its source and Common revision identities.

## Model boundary

This model does not follow Swiss summer time. The two fractional digits are a precision choice of the resource. A beat resets every reference day and carries no date.

## Installed files

The portable and native packages install `/System/Libraries/Clocks/Swatch Internet Time.so` and `/System/Resources/Manuals/Clocks/Swatch Internet Time.pdf`. The package identifier remains `clock-internet`.
