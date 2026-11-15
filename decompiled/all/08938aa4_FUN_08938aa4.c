// FUN_08938aa4 @ 08938aa4 (size 548)

void FUN_08938aa4(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  
  local_30 = *(undefined4 *)(param_1 + 0x2c);
  local_28 = *(undefined4 *)(param_1 + 0x34);
  local_2c = *(float *)(param_1 + 0x30) - 15.0;
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
  iVar3 = param_1 + 0x324;
  FUN_0880b30c(0x41f00000,0x41700000,0x41200000,param_1,iVar3,&local_30);
  FUN_0880b43c(param_1,iVar3,0,8,0,0);
  FUN_0880b414(param_1,iVar3,0x14,0x14,0x14,0x14);
  FUN_08806918(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  if ((*(byte *)(param_1 + 0x6b) & 1) != 0) {
    iVar1 = FUN_08805638(0x360);
    iVar3 = 0;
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
      uVar2 = 0;
      iVar3 = iVar1;
      do {
        *(undefined4 *)(iVar3 + 0x334) = 0;
        uVar2 = uVar2 + 1;
        iVar3 = iVar3 + 4;
      } while (uVar2 < 8);
      *(undefined **)(iVar1 + 0xb0) = &DAT_089cc328;
      iVar3 = iVar1;
    }
    if (iVar3 != 0) {
      *(undefined1 *)(iVar3 + 0x68) = 4;
      *(undefined1 *)(iVar3 + 0x69) = 0xe;
      *(undefined1 *)(iVar3 + 0x6a) = 0;
      if ((*(byte *)(param_1 + 0x6b) & 2) == 0) {
        *(undefined1 *)(iVar3 + 0x6b) = 1;
      }
      else {
        *(undefined1 *)(iVar3 + 0x6b) = 3;
      }
      uVar4 = *(undefined4 *)(param_1 + 0x30);
      uVar5 = *(undefined4 *)(param_1 + 0x34);
      *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(iVar3 + 0x30) = uVar4;
      *(undefined4 *)(iVar3 + 0x34) = uVar5;
    }
  }
  FUN_089267d8(param_1 + 0xf0);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  iVar3 = FUN_08845d40(2,param_1 + 0xf0);
  if (iVar3 != 0) {
    *(int *)(param_1 + 0x70) = iVar3;
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(iVar3 + 8);
    FUN_08846080();
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}

