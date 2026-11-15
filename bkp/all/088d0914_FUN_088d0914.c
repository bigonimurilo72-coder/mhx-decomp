// FUN_088d0914 @ 088d0914 (size 184)

void FUN_088d0914(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar1 = *(int *)(param_1 + 0xa8);
  uVar5 = *(undefined4 *)(iVar1 + 0x30);
  uVar6 = *(undefined4 *)(iVar1 + 0x34);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x2c);
  *(undefined4 *)(param_1 + 0x30) = uVar5;
  *(undefined4 *)(param_1 + 0x34) = uVar6;
  *(undefined2 *)(param_1 + 0x316) = *(undefined2 *)(*(int *)(param_1 + 0xa8) + 0x316);
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089b3ac4 + iVar1);
  pcVar2 = (code *)(&PTR_LAB_089b3ac8)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b3ac6 + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089b3ac6 + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  FUN_08807100(param_1);
  return;
}

