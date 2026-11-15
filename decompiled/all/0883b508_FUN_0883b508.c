// FUN_0883b508 @ 0883b508 (size 200)

void FUN_0883b508(int param_1)

{
  uint uVar1;
  
  if (*(char *)(param_1 + 0xdb) != '\0') {
    uVar1 = (uint)*(byte *)(param_1 + 0x3d6);
    if (*(byte *)(param_1 + 0x70) < 4) {
      FUN_0883adac(param_1,uVar1,0x400);
      *(char *)(param_1 + 0x70) = *(char *)(param_1 + 0x70) + '\x01';
    }
    else {
      *(undefined1 *)(param_1 + 0x26) = 1;
      if (*(char *)(param_1 + 0x27) == '\0') {
        FUN_0883fa20(param_1,(&DAT_089af79a)[uVar1] + '\x02');
        *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
      }
      else {
        FUN_0883fa20(param_1,(&DAT_089af797)[uVar1] + '\x02');
        *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
      }
    }
  }
  return;
}

