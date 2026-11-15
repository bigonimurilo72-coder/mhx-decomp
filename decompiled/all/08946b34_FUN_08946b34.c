// FUN_08946b34 @ 08946b34 (size 200)

void FUN_08946b34(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (*(ushort *)(DAT_08a27a00 + 0x314) < (ushort)*(byte *)(DAT_08a27a00 + 0x35f)) {
    *(ushort *)(DAT_08a27a00 + 0x314) = *(ushort *)(DAT_08a27a00 + 0x314) + (short)param_2;
    if ((ushort)*(byte *)(DAT_08a27a00 + 0x35f) < *(ushort *)(DAT_08a27a00 + 0x314)) {
      *(ushort *)(DAT_08a27a00 + 0x314) = (ushort)*(byte *)(DAT_08a27a00 + 0x35f);
      return;
    }
  }
  else {
    iVar1 = FUN_088215b8(&DAT_08a27828,param_2 / 2 & 0xff);
    if (iVar1 == 1) {
      FUN_089165dc(&DAT_089f22e0,0x1000c);
      return;
    }
    if (iVar1 == 2) {
      FUN_089165dc(&DAT_089f22e0,0x1000d);
    }
  }
  return;
}

