// FUN_0893fc50 @ 0893fc50 (size 244)

void FUN_0893fc50(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089bbae0 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089bbae4)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089bbae2 + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089bbae2 + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
  if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
    if (25.0 < DAT_08a27970 - *(float *)(param_1 + 0x30)) {
      *(undefined4 *)(param_1 + 0x54) = 0xbd9fbe77;
    }
    else {
      *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    }
  }
  uVar5 = FUN_088044dc(param_1);
  iVar1 = FUN_088041e8(uVar5,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

