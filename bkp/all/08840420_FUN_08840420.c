// FUN_08840420 @ 08840420 (size 272)

void FUN_08840420(int param_1,uint param_2)

{
  int iVar1;
  
  param_2 = param_2 & 0xffff;
  if (*(char *)(param_1 + 0x24) == '\x01') {
    DAT_08a27858 = DAT_08a27858 | 0x10;
    *(undefined1 *)(param_1 + 0x3d4) = 0;
    if (*(char *)(param_1 + 0x69) != '\0') {
      param_2 = param_2 + param_2 / 2 & 0xffff;
    }
    if ((*(byte *)(param_1 + 0x361) & 4) == 0) {
      FUN_0883fa20(param_1,0x1a);
    }
    else {
      param_2 = param_2 / 2 + (param_2 & 1);
      FUN_0883fa20(param_1,0x1b);
    }
    FUN_0883e8f8(param_1);
    if (param_2 < *(ushort *)(param_1 + 0x314)) {
      *(ushort *)(param_1 + 0x314) = *(ushort *)(param_1 + 0x314) - (short)param_2;
      iVar1 = FUN_08840850(param_1);
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 0x25) = 0xf;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined1 *)(param_1 + 0x27) = 0;
      }
      *(undefined1 *)(param_1 + 0x324) = 0x78;
      *(undefined4 *)(param_1 + 1000) = 1;
    }
    else {
      FUN_08840538(param_1);
    }
  }
  return;
}

