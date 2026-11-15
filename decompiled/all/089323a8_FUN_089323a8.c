// FUN_089323a8 @ 089323a8 (size 672)

void FUN_089323a8(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float local_30;
  float local_2c;
  undefined4 local_28;
  
  *(undefined4 *)(param_1 + 0x70) = 0;
  iVar2 = FUN_08818544(&DAT_089f2a00,0);
  if (iVar2 == 0) {
    local_28 = *(undefined4 *)(param_1 + 0x34);
    local_2c = *(float *)(param_1 + 0x30) - 30.0;
    if (*(char *)(param_1 + 0x6a) == '\0') {
      local_30 = *(float *)(param_1 + 0x2c) + 2.5;
    }
    else {
      local_30 = *(float *)(param_1 + 0x2c) - 2.5;
    }
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
    FUN_0880b30c(0x40a00000,0x42700000,0x41200000,param_1,param_1 + 0x324,&local_30);
    FUN_0880b78c(param_1,3);
    FUN_0880b43c(param_1,param_1 + 0x324,0x20,0x20,0x20,0x20);
    FUN_08806918(param_1);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined2 *)(param_1 + 0x314) = 2;
    *(undefined2 *)(param_1 + 0x316) = 0;
    *(undefined1 *)(param_1 + 0x31c) = 1;
    iVar3 = FUN_08805638(0x360);
    iVar2 = 0;
    if (iVar3 != 0) {
      FUN_0880cd58(iVar3);
      *(undefined **)(iVar3 + 0xb0) = &DAT_089cb1a8;
      *(undefined4 *)(iVar3 + 800) = 0;
      *(undefined4 *)(iVar3 + 0x324) = 0;
      *(undefined4 *)(iVar3 + 0x328) = 0;
      *(undefined4 *)(iVar3 + 0x32c) = 0;
      *(undefined4 *)(iVar3 + 0x330) = 0;
      *(undefined1 *)(iVar3 + 0x358) = 0;
      *(undefined1 *)(iVar3 + 0x359) = 0;
      uVar4 = 0;
      iVar2 = iVar3;
      do {
        *(undefined4 *)(iVar2 + 0x334) = 0;
        uVar4 = uVar4 + 1;
        iVar2 = iVar2 + 4;
      } while (uVar4 < 8);
      *(undefined **)(iVar3 + 0xb0) = &DAT_089ccb18;
      iVar2 = iVar3;
    }
    if (iVar2 != 0) {
      *(undefined1 *)(iVar2 + 0x68) = 4;
      *(undefined1 *)(iVar2 + 0x69) = 0x70;
      *(undefined1 *)(iVar2 + 0x6a) = 0;
      *(undefined1 *)(iVar2 + 0x6b) = 0;
      *(int *)(iVar2 + 0x70) = param_1;
      *(undefined4 *)(iVar2 + 0x74) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(iVar2 + 0x78) = 0x40c00000;
      if (*(char *)(param_1 + 0x6a) == '\0') {
        *(undefined4 *)(iVar2 + 0x7c) = 0x40200000;
      }
      else {
        *(undefined4 *)(iVar2 + 0x7c) = 0xc0200000;
      }
      *(undefined4 *)(iVar2 + 0x88) = 0x41f00000;
      *(undefined4 *)(iVar2 + 0x80) = 0;
      *(undefined4 *)(iVar2 + 0x84) = 0;
      *(undefined4 *)(iVar2 + 0x8c) = 0xc1f00000;
      uVar1 = *(undefined2 *)(param_1 + 0x314);
      *(undefined1 *)(iVar2 + 0x94) = 1;
      *(undefined2 *)(iVar2 + 0x90) = uVar1;
      *(undefined2 *)(iVar2 + 0x92) = *(undefined2 *)(param_1 + 0x316);
      *(undefined1 *)(iVar2 + 0x95) = *(undefined1 *)(param_1 + 0x31c);
      *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(iVar2 + 8);
    }
    *(int *)(param_1 + 0x70) = iVar2;
    if (*(char *)(param_1 + 0x6a) == '\0') {
      *(undefined2 *)(param_1 + 0x66) = 0xc000;
    }
    else {
      *(undefined2 *)(param_1 + 0x66) = 0x4000;
    }
    *(undefined1 *)(param_1 + 0x24) = 1;
    return;
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

