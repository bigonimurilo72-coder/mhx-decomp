// FUN_08938e48 @ 08938e48 (size 636)

void FUN_08938e48(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 4;
  FUN_0880b30c(0x41a00000,0x41200000,0x41200000,param_1,param_1 + 0x324);
  FUN_0880b414(param_1,param_1 + 0x324,0x14,0x14,0x14,0x14);
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0,0,0x10);
  FUN_08807100(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_088072d4(param_1);
  FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
  bVar1 = *(byte *)(param_1 + 0x6b);
  *(undefined4 *)(param_1 + 0x44) = 0x3f000000;
  if ((bVar1 & 0x40) != 0) {
    *(float *)(param_1 + 0x44) = -*(float *)(param_1 + 0x44);
  }
  if ((bVar1 & 0x20) != 0) {
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  if ((bVar1 & 0x80) != 0) {
    iVar2 = FUN_08805638(0x360);
    iVar3 = 0;
    if (iVar2 != 0) {
      FUN_0880cd58(iVar2);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089cb1a8;
      *(undefined4 *)(iVar2 + 800) = 0;
      *(undefined4 *)(iVar2 + 0x324) = 0;
      *(undefined4 *)(iVar2 + 0x328) = 0;
      *(undefined4 *)(iVar2 + 0x32c) = 0;
      *(undefined4 *)(iVar2 + 0x330) = 0;
      *(undefined1 *)(iVar2 + 0x358) = 0;
      *(undefined1 *)(iVar2 + 0x359) = 0;
      uVar4 = 0;
      iVar3 = iVar2;
      do {
        *(undefined4 *)(iVar3 + 0x334) = 0;
        uVar4 = uVar4 + 1;
        iVar3 = iVar3 + 4;
      } while (uVar4 < 8);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089cc6e0;
      iVar3 = iVar2;
    }
    *(int *)(param_1 + 0x78) = iVar3;
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar3 + 8);
      iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0);
      *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x2c) = *(undefined4 *)(iVar3 + 0x30);
      *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x30) = *(undefined4 *)(iVar3 + 0x34);
      *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x6b) = 2;
    }
  }
  bVar1 = *(byte *)(param_1 + 0x6b);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if ((bVar1 & 0x10) == 0) {
    iVar3 = (bVar1 & 0xf) * 8;
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(&DAT_089bb530 + iVar3);
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(&DAT_089bb534 + iVar3);
  }
  else {
    fVar5 = *(float *)(param_1 + 0x2c);
    if ((bVar1 & 0x40) == 0) {
      *(float *)(param_1 + 0x70) = fVar5;
      *(float *)(param_1 + 0x74) = fVar5 + 100.0;
    }
    else {
      *(float *)(param_1 + 0x74) = fVar5;
      *(float *)(param_1 + 0x70) = fVar5 - 100.0;
    }
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 1;
  return;
}

