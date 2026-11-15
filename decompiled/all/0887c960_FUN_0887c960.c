// FUN_0887c960 @ 0887c960 (size 264)

void FUN_0887c960(int param_1)

{
  short sVar1;
  short sVar2;
  code *pcVar3;
  short *psVar4;
  int iVar5;
  uint uVar6;
  
  *(undefined2 *)(param_1 + 0x314) = 0xff;
  if ((*(int *)(param_1 + 0xac) != 0) &&
     (*(int *)(*(int *)(param_1 + 0xac) + 8) != *(int *)(param_1 + 0xa8))) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  iVar5 = *(int *)(param_1 + 0xac);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar5 + 0x2c);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar5 + 0x30);
  uVar6 = (uint)*(byte *)(param_1 + 0x25);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar5 + 0x34);
  *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(iVar5 + 0x66);
  iVar5 = uVar6 * 8;
  if (*(short *)(param_1 + 0x66) == -0x4000) {
    *(undefined4 *)(param_1 + 0x2e0) = 0xc1200000;
    sVar1 = *(short *)(&DAT_089b1c30 + iVar5);
    sVar2 = *(short *)(&DAT_089b1c32 + iVar5);
    pcVar3 = (code *)(&PTR_LAB_089b1c34)[uVar6 * 2];
  }
  else {
    *(undefined4 *)(param_1 + 0x2e0) = 0x41200000;
    sVar1 = *(short *)(&DAT_089b1c30 + iVar5);
    sVar2 = *(short *)(&DAT_089b1c32 + iVar5);
    pcVar3 = (code *)(&PTR_LAB_089b1c34)[uVar6 * 2];
  }
  param_1 = param_1 + sVar1;
  if (sVar2 != 0) {
    psVar4 = (short *)(*(int *)(pcVar3 + param_1) + sVar2 * 8);
    pcVar3 = *(code **)(psVar4 + 2);
    param_1 = param_1 + *psVar4;
  }
  (*pcVar3)(param_1);
  return;
}

