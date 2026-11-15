// FUN_088e6688 @ 088e6688 (size 240)

void FUN_088e6688(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  short *psVar4;
  code *pcVar5;
  undefined4 uVar6;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar2 = param_1 + *(short *)(&DAT_089b4850 + iVar1);
  pcVar5 = (code *)(&PTR_FUN_089b4854)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b4852 + iVar1) != 0) {
    psVar4 = (short *)(*(int *)(pcVar5 + iVar2) + *(short *)(&DAT_089b4852 + iVar1) * 8);
    iVar2 = iVar2 + *psVar4;
    pcVar5 = *(code **)(psVar4 + 2);
  }
  (*pcVar5)(iVar2);
  FUN_0880e1d0(param_1);
  FUN_08807100(param_1);
  FUN_088e6c24(param_1);
  uVar3 = 0;
  iVar1 = param_1;
  do {
    if ((*(int *)(iVar1 + 0x70) != 0) && (*(char *)(*(int *)(iVar1 + 0x70) + 0x24) == '\x03')) {
      *(undefined4 *)(iVar1 + 0x70) = 0;
      if (*(int *)(param_1 + 0x94) != 0) {
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + -1;
      }
    }
    uVar3 = uVar3 + 1;
    iVar1 = iVar1 + 4;
  } while (uVar3 < 4);
  uVar6 = FUN_088044dc(param_1);
  iVar1 = FUN_088041e8(uVar6,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

