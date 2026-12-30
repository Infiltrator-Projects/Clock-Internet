# Swatch Internet Time Clock · model

[Reference manual, reconstruction and verification (PDF)](GUIDE.pdf)

Swatch Internet Time divides the day into one thousand .beats. The common reference meridian is Biel Mean Time in the product convention, a fixed one-hour advance on UTC. Participating users see a common reading across time zones.

Set P=(U+3600×1000000) mod D using reduced terms. Integer beats span 86400000 microseconds. The project’s fine format divides each beat into 100 steps of 864000 microseconds. Retain whole and fractional parts by floor division. To recover UTC phase from a beat boundary subtract 3600 seconds and wrap.
