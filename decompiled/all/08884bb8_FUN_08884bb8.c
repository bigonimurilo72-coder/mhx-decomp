// FUN_08884bb8 @ 08884bb8 (size 416)

void FUN_08884bb8(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  short *psVar4;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar2 = param_1 + *(short *)(&DAT_089b1f60 + iVar1);
  pcVar3 = (code *)(&PTR_FUN_089b1f64)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b1f62 + iVar1) != 0) {
    psVar4 = (short *)(*(int *)(pcVar3 + iVar2) + *(short *)(&DAT_089b1f62 + iVar1) * 8);
    pcVar3 = *(code **)(psVar4 + 2);
    iVar2 = iVar2 + *psVar4;
  }
  (*pcVar3)(iVar2);
  FUN_08807100(param_1);
  iVar1 = *(int *)(*(int *)(param_1 + 0xc4) + 0x80) + 0x8c0;
  FUN_08927d68(iVar1,iVar1,(int)*(short *)(param_1 + 0x90));
  iVar1 = *(int *)(*(int *)(param_1 + 0xc4) + 0x80) + 0x380;
  FUN_08927d68(iVar1,iVar1,(int)*(short *)(param_1 + 0x92));
  iVar1 = *(int *)(*(int *)(param_1 + 0xc4) + 0x80) + 0x460;
  FUN_08927d68(iVar1,iVar1,(int)*(short *)(param_1 + 0x92));
  iVar1 = *(int *)(*(int *)(param_1 + 0xc4) + 0x80) + 0x540;
  FUN_08927d68(iVar1,iVar1,(int)*(short *)(param_1 + 0x92));
  iVar1 = *(int *)(*(int *)(param_1 + 0xc4) + 0x80) + 0x620;
  FUN_08927e18(iVar1,iVar1,(int)((uint)*(ushort *)(param_1 + 0x92) << 0x12) >> 0x10);
  if (*(int *)(param_1 + 0x80) == 0) {
    iVar1 = *(int *)(param_1 + 0x78);
  }
  else if (*(int *)(param_1 + 0x84) == *(int *)(*(int *)(param_1 + 0x80) + 8)) {
    FUN_08846080();
    iVar1 = *(int *)(param_1 + 0x78);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x78);
  }
  if (((iVar1 != 0) && (*(int *)(param_1 + 0x7c) == *(int *)(iVar1 + 8))) &&
     ((*(ushort *)(iVar1 + 0x314) == 0 ||
      ((uint)*(ushort *)(param_1 + 0x314) + (uint)*(ushort *)(iVar1 + 0x314) < 0x41)))) {
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x25) = 0;
    return;
  }
  FUN_08885f4c(param_1);
  return;
}

