// FUN_08939864 @ 08939864 (size 584)

void FUN_08939864(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float local_20;
  float local_1c;
  undefined4 local_18;
  
  local_18 = *(undefined4 *)(param_1 + 0x34);
  local_20 = *(float *)(param_1 + 0x2c) - 60.0;
  local_1c = *(float *)(param_1 + 0x30) - 10.0;
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 4;
  FUN_0880b30c(0x42f00000,0x41200000,0x41200000,param_1,param_1 + 0x324,&local_20);
  FUN_0880b414(param_1,param_1 + 0x324,0x14,0x14,0x14,0x14);
  FUN_08806918(param_1);
  FUN_088072d4(param_1);
  FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x44) = 0x3f000000;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  iVar1 = FUN_08805638(0x360);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_0880cd58(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cb1a8;
    *(undefined4 *)(iVar1 + 800) = 0;
    *(undefined4 *)(iVar1 + 0x324) = 0;
    *(undefined4 *)(iVar1 + 0x328) = 0;
    *(undefined4 *)(iVar1 + 0x32c) = 0;
    *(undefined4 *)(iVar1 + 0x330) = 0;
    *(undefined1 *)(iVar1 + 0x358) = 0;
    *(undefined1 *)(iVar1 + 0x359) = 0;
    uVar3 = 0;
    iVar2 = iVar1;
    do {
      *(undefined4 *)(iVar2 + 0x334) = 0;
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 4;
    } while (uVar3 < 8);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cc708;
    iVar2 = iVar1;
  }
  *(int *)(param_1 + 0x70) = iVar2;
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(iVar2 + 8);
    iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),1);
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x2c) = *(undefined4 *)(iVar2 + 0x30);
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x30) = *(undefined4 *)(iVar2 + 0x34);
  }
  iVar1 = FUN_0880abc0(0x380);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_0880ad38(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089ce828;
    iVar2 = iVar1;
  }
  *(int *)(param_1 + 0x78) = iVar2;
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar2 + 8);
    *(float *)(*(int *)(param_1 + 0x78) + 0x2c) = *(float *)(param_1 + 0x2c) - 3.0;
    *(float *)(*(int *)(param_1 + 0x78) + 0x30) = *(float *)(param_1 + 0x30) + 14.0;
    *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x34) = *(undefined4 *)(param_1 + 0x34);
  }
  return;
}

