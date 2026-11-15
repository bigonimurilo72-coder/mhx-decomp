// FUN_08936a00 @ 08936a00 (size 184)

void FUN_08936a00(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_08806b68();
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  else {
    *(undefined1 *)(param_1 + 0x24) = 1;
  }
  iVar1 = param_1 + 0xf0;
  FUN_089267d8(iVar1);
  FUN_08927bc8(iVar1,iVar1,(short)((int)(uint)*(ushort *)(param_1 + 0x62) >> 4));
  FUN_08927c20(iVar1,iVar1,(short)((int)(uint)*(ushort *)(param_1 + 100) >> 4));
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x70) = 0xff;
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}

