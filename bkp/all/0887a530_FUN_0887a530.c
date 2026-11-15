// FUN_0887a530 @ 0887a530 (size 388)

void FUN_0887a530(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    *(undefined4 *)(param_1 + 0x34) = 0;
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      uVar3 = 0xbf800000;
    }
    else {
      uVar3 = 0x3f800000;
    }
    *(undefined4 *)(param_1 + 0x44) = uVar3;
    *(undefined4 *)(param_1 + 0x48) = 0xbf000000;
    *(undefined4 *)(param_1 + 0x54) = 0xbd4ccccd;
    *(undefined1 *)(param_1 + 0x26) = 1;
  }
  else if (bVar1 < 2) {
    *(short *)(param_1 + 100) =
         (short)(int)((float)*(ushort *)(param_1 + 100) + DAT_089ef680 * 2048.0);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      *(undefined4 *)(param_1 + 0x48) = 0x3f000000;
      *(byte *)(param_1 + 0x26) = bVar1 + 1;
      *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x44) * 0.5;
      FUN_08879fe4(param_1,1);
      FUN_0880701c(param_1,1,1,0x10);
      *(undefined2 *)(param_1 + 100) = 0;
      FUN_08804544(param_1,0x10036);
    }
  }
  else if ((bVar1 < 3) && (*(char *)(param_1 + 0xdb) != '\0')) {
    uVar2 = FUN_088058ac(param_1);
    *(undefined2 *)(param_1 + 0x66) = uVar2;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x25) = 2;
    FUN_08804544(param_1,0x10037);
  }
  FUN_088040d8(param_1);
  return;
}

