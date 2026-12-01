# msvcrt

What `msvcrt` looks like in every Windows build since Windows 10: its classes,
functions, types and vtables, recovered by [Windissect](https://github.com/razecrs/windissect).

48 distinct binaries so far. Each is one commit, tagged `bin-<key>`.
`windows.json` lists every Windows build and the binary it shipped.

Commits follow build numbers, not release dates. Windows 10 kept getting updates after
Windows 11 began, so a 2025 Windows 10 binary can sit before a 2021 Windows 11 one, and
neighbouring commits can be different Windows versions: compare two specific binaries
rather than reading a big diff between neighbours as one update.

Unofficial: not affiliated with or endorsed by Microsoft. This is analysis output only;
no Microsoft binaries or PDBs are stored here.

## Read it

- `headers/`: recovered C++ class headers.
- `rust/`: generated Rust bindings.
- `structure/`: everything Windissect knows, without addresses, one record per line.
  This is the part to diff.
- `layout/`: the addresses, by record.

## Compare two binaries

```sh
git diff bin-<old key> bin-<new key> -- structure headers
```

The full IR of each binary, with the evidence behind every claim, is attached to the
release of the same name. Without it, rebuild everything but the evidence from the repo:

```sh
windissect rewindows join . --without-build --out ir.json
windissect diff old.json ir.json --markdown-out changes.md
```

Binaries and PDBs come from Microsoft's symbol server, found through
[Winbindex](https://winbindex.m417z.com) by m417z.

## Binaries

| binary | first shipped in | analysis |
| --- | --- | ---: |
| `1436498820-32501CCF4A34462A8A9A6F1AD7494E7E-1` | Windows 10.0.10240.0 | 3 |
| `1646202535-1BBEAD3B7FEB4777AFC43C0B84E94651-1` | Windows 10.0.10240.19235 | 3 |
| `1446172574-3AEEACDC9BF0459494C96F68D96236B2-1` | Windows 10.0.10586.0 | 3 |
| `1468635975-4A088EC06E01435FA64A606EA9CD624B-1` | Windows 10.0.14393.0 | 3 |
| `1534995547-BAFC8C0A0A7648E0A6C2FC97B72A04B1-1` | Windows 10.0.14393.2457 | 3 |
| `1722577049-9C701BE104BC4CACBF5F4EC871D0077C-1` | Windows 10.0.14393.7259 | 3 |
| `1767837225-65F2E1D121ED4B5596B83C956F972AA6-1` | Windows 10.0.14393.8783 | 3 |
| `1776015567-E9AB75EAA4F0456DBC84DFF8A7D2C45F-1` | Windows 10.0.14393.9060 | 3 |
| `1783743348-58022F9D87914504AED6684A9F7DB370-1` | Windows 10.0.14393.9339 | 3 |
| `1788319913-121BE341F4E74699B9E4CC138C1D76A1-1` | Windows 10.0.14393.9514 | 3 |
| `1791547656-57FBB05370BE4DB6979AA7221DB34E94-1` | Windows 10.0.14393.9612 | 3 |
| `847303095-D8A568AED31660BB014D4F525B4E87E9-1` | Windows 10.0.15063.0 | 3 |
| `2318463305-4959E5FF1BA1267F9C7D4BD323011F1A-1` | Windows 10.0.15063.994 | 3 |
| `543720080-92D35601E6183C93F1EB3A15BE720BBC-1` | Windows 10.0.16299.0 | 3 |
| `1555801853-D6265247309A824B989B0487E235D743-1` | Windows 10.0.17134.0 | 3 |
| `96627817-97E165A3E28A5645BB9A295D9DBFBE90-1` | Windows 10.0.17763.0 | 3 |
| `4083335929-B40D63CF4E05FF62BDDF63550F5FBEF5-1` | Windows 10.0.17763.475 | 3 |
| `3107500815-C59E82B6FFAFDC479AB675F370ACBB4A-1` | Windows 10.0.17763.8276 | 3 |
| `3422829042-3780ABFBF3771B296F489F0A1F768E96-1` | Windows 10.0.17763.9020 | 3 |
| `4122865623-1FEA8DB6B57F5FBFA935E090243420D0-1` | Windows 10.0.18362.0 | 3 |
| `2695948061-8B174CB6831C3F221C14DB6F010A3BA7-1` | Windows 10.0.19041.0 | 3 |
| `1448058681-8F2B808E7DA36EB90342FDD8BCA575DB-1` | Windows 10.0.19041.546 | 3 |
| `2616593924-CD5F2A5BD01C905AC199F6190927CDF9-1` | Windows 10.0.19044.3570 | 3 |
| `1926962198-8B2B6DE1A92E0B58393D58EAAD2F3B48-1` | Windows 10.0.19045.6809 | 3 |
| `3491237323-725D154BFBC9DF3EFE454AAF65F948AC-1` | Windows 10.0.19045.7548 | 3 |
| `2420653778-CBEF9EEBBF6CF821286A1DE4740FC05A-1` | Windows 10.0.22000.0 | 3 |
| `3302495532-C62597185C4B98185735F59A8A3D21F1-1` | Windows 10.0.22621.0 | 3 |
| `1702569737-9DECB4CB0673A2630140316F80FCE498-1` | Windows 10.0.22621.2506 | 3 |
| `3614706061-46E1417C189FB6B04AD04501756D2555-1` | Windows 10.0.22631.6491 | 3 |
| `656172835-1773BD547443AB4C92EBA0B9486E474D-1` | Windows 10.0.26100.0 | 3 |
| `1812057825-5BB02563E0A2B2C48A28941D9F701530-1` | Windows 10.0.26100.1150 | 3 |
| `791785844-F4FCEF4696ED2918476E065CD564862E-1` | Windows 10.0.26100.1882 | 3 |
| `3091787100-9FC41CD58F86A3E568D44BAF0F9F3C31-1` | Windows 10.0.26100.3915 | 3 |
| `3551520949-B86DA037821596EE0055036B19A367AD-1` | Windows 10.0.26100.4061 | 3 |
| `1041382713-46509EBF4EA586DF46367088DA3FC61C-1` | Windows 10.0.26100.4202 | 3 |
| `948587158-AF2DD248502A2C168AF9AFD40841A5CB-1` | Windows 10.0.26100.4652 | 3 |
| `2634004398-193213C20636B843B109642BDAC627FE-1` | Windows 10.0.26100.4770 | 3 |
| `159756539-C8761C47B8D4431F619917B3717B16B1-1` | Windows 10.0.26100.5074 | 3 |
| `328887500-961BE51ED3D9B7100B55779D048108ED-1` | Windows 10.0.26100.6725 | 3 |
| `3198461912-B2BA786770833464EEE4A764CC21B730-1` | Windows 10.0.26200.6899 | 3 |
| `460960534-A025B3CEDD2364775041C93A7FAB0521-1` | Windows 10.0.26200.7019 | 3 |
| `4179728003-00FC69E385F6C271A86005F3A6C1745B-1` | Windows 10.0.26200.7623 | 3 |
| `4005494173-2D5F79749F2C93E5E7BCA64415021753-1` | Windows 10.0.26200.8246 | 3 |
| `1652457587-20BBF1ECB63EE6ABFA777010022EF81F-1` | Windows 10.0.26200.8875 | 3 |
| `2222928953-3D6633E02A7A1306A00D36101110A822-1` | Windows 10.0.26200.9445 | 3 |
| `1901987956-FC0417B8DF754857A6826A24039CC49D-1` | Windows 10.0.26300.9711 | 3 |
| `1925527876-B35E2F638BA52A9820EA9FD5C8B807DA-1` | Windows 10.0.28000.1575 | 3 |
| `3608084387-A1F9100C3729F1109754836B3F295117-1` | Windows 10.0.28000.1836 | 3 |
