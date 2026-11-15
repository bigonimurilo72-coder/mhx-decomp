// FUN_0886bb0c @ 0886bb0c (size 556)

void FUN_0886bb0c(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  
  uVar2 = FUN_088058ac();
  *(undefined2 *)(param_1 + 0x66) = uVar2;
  if (*(short *)(param_1 + 0x66) == -0x4000) {
    *(undefined4 *)(param_1 + 0x84) = 0xd000;
    sVar4 = -0x3000;
  }
  else {
    *(undefined4 *)(param_1 + 0x84) = 0x3000;
    sVar4 = 0x3000;
  }
  if (*(short *)(param_1 + 0x62) == sVar4) {
    bVar1 = *(byte *)(param_1 + 0x26);
    if (bVar1 == 0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
    else if (1 < bVar1) {
      if (2 < bVar1) {
        return;
      }
      FUN_0880701c(param_1,6,1,0x10);
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
      iVar3 = FUN_08805638(0x360);
      iVar6 = 0;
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
        uVar5 = 0;
        iVar6 = iVar3;
        do {
          *(undefined4 *)(iVar6 + 0x334) = 0;
          uVar5 = uVar5 + 1;
          iVar6 = iVar6 + 4;
        } while (uVar5 < 8);
        *(undefined **)(iVar3 + 0xb0) = &DAT_089cc3f0;
        iVar6 = iVar3;
      }
      *(int *)(param_1 + 0x78) = iVar6;
      if (iVar6 == 0) {
        return;
      }
      iVar6 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),1);
      *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x2c) = *(undefined4 *)(iVar6 + 0x30);
      *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x30) = *(undefined4 *)(iVar6 + 0x34);
      *(undefined2 *)(*(int *)(param_1 + 0x78) + 0x66) = *(undefined2 *)(param_1 + 0x66);
      *(int *)(*(int *)(param_1 + 0x78) + 0x70) = param_1;
      *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x74) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(*(int *)(param_1 + 0x78) + 8);
      return;
    }
    fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      uVar5 = (uint)fVar7;
    }
    else {
      uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (0x3b < uVar5) {
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x25) = 2;
    *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
  }
  return;
}

