// FUN_0888682c @ 0888682c (size 456)

void FUN_0888682c(int param_1)

{
  short sVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  
  uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xb);
  uVar3 = FUN_0894eac0(uVar3,param_1,0x26,*(undefined2 *)(param_1 + 0x66),0);
  *(undefined4 *)(param_1 + 0x94) = uVar3;
  iVar4 = FUN_088863c4();
  if (iVar4 == 0) {
    fVar9 = *(float *)(param_1 + 0x30);
    fVar8 = *(float *)(param_1 + 0x2c);
    uVar3 = *(undefined4 *)(param_1 + 0x34);
    uVar7 = 0;
    sVar1 = *(short *)(param_1 + 0x66);
    while( true ) {
      if (sVar1 == 0x4000) {
        fVar8 = fVar8 + 20.0;
      }
      else {
        fVar8 = fVar8 - 20.0;
      }
      iVar5 = FUN_08805638(0x360);
      iVar4 = 0;
      if (iVar5 != 0) {
        FUN_0880cd58(iVar5);
        *(undefined **)(iVar5 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar5 + 800) = 0;
        *(undefined4 *)(iVar5 + 0x324) = 0;
        *(undefined4 *)(iVar5 + 0x328) = 0;
        *(undefined4 *)(iVar5 + 0x32c) = 0;
        *(undefined4 *)(iVar5 + 0x330) = 0;
        *(undefined1 *)(iVar5 + 0x358) = 0;
        *(undefined1 *)(iVar5 + 0x359) = 0;
        uVar6 = 0;
        iVar4 = iVar5;
        do {
          *(undefined4 *)(iVar4 + 0x334) = 0;
          uVar6 = uVar6 + 1;
          iVar4 = iVar4 + 4;
        } while (uVar6 < 8);
        *(undefined **)(iVar5 + 0xb0) = &DAT_089ccc08;
        iVar4 = iVar5;
      }
      if (iVar4 != 0) {
        *(float *)(iVar4 + 0x2c) = fVar8;
        *(float *)(iVar4 + 0x30) = fVar9 + 10.0;
        *(undefined4 *)(iVar4 + 0x34) = uVar3;
        uVar2 = *(undefined2 *)(param_1 + 0x66);
        *(int *)(iVar4 + 0xac) = param_1;
        *(undefined2 *)(iVar4 + 0x66) = uVar2;
      }
      uVar7 = uVar7 + 1;
      if (1 < uVar7) break;
      sVar1 = *(short *)(param_1 + 0x66);
    }
  }
  return;
}

