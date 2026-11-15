// FUN_08951288 @ 08951288 (size 384)

void FUN_08951288(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  *(undefined1 *)(param_1 + 0x68) = 5;
  *(undefined1 *)(param_1 + 0x69) = 6;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0,0,0x10);
  FUN_08807100(param_1);
  iVar2 = *(int *)(param_1 + 0x88) * 4;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(&DAT_089bc6e8 + iVar2);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(&DAT_089bc6c8 + iVar2);
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(&DAT_089bc6b8 + *(int *)(param_1 + 0x88) * 2);
  uVar4 = *(undefined4 *)(&DAT_089bc708 + iVar2);
  iVar3 = *(int *)(param_1 + 0xc4);
  *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0xe8) = uVar4;
  iVar2 = *(int *)(param_1 + 0xc4);
  *(undefined4 *)(iVar3 + 0xe4) = uVar4;
  *(undefined4 *)(iVar2 + 0xe0) = uVar4;
  iVar2 = *(int *)(param_1 + 0x88);
  if (iVar2 == 2) {
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),8,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0xb,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0xc,0x8000000);
    iVar2 = *(int *)(param_1 + 0x88);
  }
  if (iVar2 == 4) {
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0x13,0x8000000);
    iVar2 = *(int *)(param_1 + 0x88);
  }
  uVar1 = *(ushort *)(&DAT_089bc728 + iVar2 * 2);
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(float *)(param_1 + 0x10) = (float)uVar1;
  return;
}

