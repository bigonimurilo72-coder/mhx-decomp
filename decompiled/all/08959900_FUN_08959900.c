// FUN_08959900 @ 08959900 (size 356)

void FUN_08959900(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  fVar5 = *(float *)(param_1 + 0x10);
  if (fVar5 < 2.1474836e+09) {
    iVar3 = (int)fVar5;
  }
  else {
    iVar3 = (int)(fVar5 - 2.1474836e+09) + -0x80000000;
  }
  *(float *)(param_1 + 0x10) = fVar5 - DAT_089ef680;
  if (iVar3 == 0) {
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
      uVar4 = 0;
      iVar3 = iVar1;
      do {
        *(undefined4 *)(iVar3 + 0x334) = 0;
        uVar4 = uVar4 + 1;
        iVar3 = iVar3 + 4;
      } while (uVar4 < 8);
      *(undefined **)(iVar1 + 0xb0) = &DAT_089cc820;
      iVar3 = iVar1;
    }
    if (iVar3 != 0) {
      uVar6 = *(undefined4 *)(param_1 + 0x30);
      uVar7 = *(undefined4 *)(param_1 + 0x34);
      *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(iVar3 + 0x30) = uVar6;
      *(undefined4 *)(iVar3 + 0x34) = uVar7;
      *(undefined1 *)(iVar3 + 0x6b) = 1;
      uVar2 = 0xc000;
      if (*(char *)(param_1 + 0x6b) != '\0') {
        uVar2 = 0x4000;
      }
      *(undefined2 *)(iVar3 + 0x66) = uVar2;
      *(undefined1 *)(iVar3 + 0x68) = 4;
      *(undefined1 *)(iVar3 + 0x69) = 0x21;
      *(undefined1 *)(iVar3 + 0x6a) = 0;
      *(undefined4 *)(iVar3 + 0x70) = 0;
    }
    *(undefined4 *)(param_1 + 0x10) = 0x42f00000;
  }
  return;
}

