// FUN_0883b3a4 @ 0883b3a4 (size 228)

void FUN_0883b3a4(int param_1)

{
  byte bVar1;
  
  if (*(char *)(param_1 + 0xdb) != '\0') {
    if (*(byte *)(param_1 + 0x70) < 2) {
      FUN_0883adac(param_1,(&DAT_089afaf8)
                           [(uint)*(byte *)(param_1 + 0x3d6) * 3 + (uint)*(byte *)(param_1 + 0x70)],
                   0x200);
      *(char *)(param_1 + 0x70) = *(char *)(param_1 + 0x70) + '\x01';
    }
    else {
      *(undefined1 *)(param_1 + 0x26) = 1;
      bVar1 = (&DAT_089afaf8)
              [(uint)*(byte *)(param_1 + 0x3d6) * 3 + (uint)*(byte *)(param_1 + 0x70)];
      if (*(char *)(param_1 + 0x27) == '\0') {
        FUN_0883fa20(param_1,(&DAT_089af79a)[bVar1] + '\x02');
        *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
      }
      else {
        FUN_0883fa20(param_1,(&DAT_089af797)[bVar1] + '\x02');
        *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
      }
    }
  }
  return;
}

