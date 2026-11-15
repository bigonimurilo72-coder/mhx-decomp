// FUN_0893b87c @ 0893b87c (size 776)

void FUN_0893b87c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined2 *)(param_1 + 0x66) = 0xc000;
  if (*(char *)(param_1 + 0x6a) == '\0') {
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
    FUN_0880b30c(0x41200000,0x41200000,0x41200000,param_1,param_1 + 0x324,param_1 + 0x2c);
    FUN_08806918(param_1);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined1 *)(param_1 + 0x25) = 1;
  }
  else {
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
      *(undefined **)(iVar1 + 0xb0) = &DAT_089ccb18;
      iVar2 = iVar1;
    }
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x24) = 3;
      return;
    }
    *(undefined1 *)(iVar2 + 0x68) = 4;
    *(undefined1 *)(iVar2 + 0x69) = 0x70;
    *(undefined1 *)(iVar2 + 0x6a) = 0;
    *(undefined1 *)(iVar2 + 0x6b) = 0;
    *(int *)(iVar2 + 0x70) = param_1;
    *(undefined4 *)(iVar2 + 0x74) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar2 + 0x78) = 0x40e00000;
    *(undefined4 *)(iVar2 + 0x7c) = 0;
    *(undefined4 *)(iVar2 + 0x80) = 0xc0a00000;
    *(undefined4 *)(iVar2 + 0x84) = 0;
    *(undefined2 *)(iVar2 + 0x90) = 3;
    *(undefined4 *)(iVar2 + 0x88) = 0x411e6666;
    *(undefined4 *)(iVar2 + 0x8c) = 0;
    *(undefined1 *)(iVar2 + 0x94) = 1;
    *(undefined2 *)(iVar2 + 0x92) = 0;
    *(undefined1 *)(iVar2 + 0x95) = 7;
    *(int *)(param_1 + 0x74) = iVar2;
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(iVar2 + 8);
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + 5.0;
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 4;
    FUN_0880b30c(0x41200000,0x41200000,0x41200000,param_1,param_1 + 0x324,param_1 + 0x2c);
    FUN_0880b43c(param_1,param_1 + 0x324,0x20,0x20,0x20,0x20);
    *(float *)(param_1 + 0x33c) = *(float *)(param_1 + 0x33c) - 5.0;
    *(float *)(param_1 + 0x360) = *(float *)(param_1 + 0x360) - 5.0;
    FUN_08806918(param_1);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    fVar4 = *(float *)(*(int *)(param_1 + 0x70) + 0x30);
    if (*(char *)(param_1 + 0x6b) == '\0') {
      *(float *)(param_1 + 0x78) = fVar4 + 25.0;
      *(float *)(param_1 + 0x7c) = *(float *)(*(int *)(param_1 + 0x70) + 0x30) + 15.0;
    }
    else {
      *(float *)(param_1 + 0x78) = fVar4 + 15.0;
      *(float *)(param_1 + 0x7c) = *(float *)(*(int *)(param_1 + 0x70) + 0x30) + 15.0;
    }
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0,0x8000000);
    local_30 = 0x3f800000;
    local_2c = 0x3f800000;
    local_28 = 0x3f333333;
    FUN_08963ef0(*(undefined4 *)(param_1 + 0xc4),&local_30);
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined4 *)(param_1 + 0x48) = 0x3f000000;
    *(undefined1 *)(param_1 + 0x25) = 0;
    FUN_08804544(param_1,0x1002a);
  }
  return;
}

