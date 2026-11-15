// FUN_088bf774 @ 088bf774 (size 396)

undefined4 FUN_088bf774(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  
  puVar5 = &DAT_089f2a00;
  iVar1 = FUN_088186c4(&DAT_089f2a00,0xffffffff,0xffffffff);
  iVar4 = 0;
  if ((iVar1 != 0) && (0 < iVar1)) {
    do {
      iVar3 = puVar5[1];
      if ((iVar3 != 0) &&
         ((*(short *)(iVar3 + 0x314) != 0 &&
          (fVar7 = *(float *)(param_1 + 0x2c) - *(float *)(iVar3 + 0x2c),
          fVar8 = *(float *)(param_1 + 0x30) - *(float *)(iVar3 + 0x30),
          SQRT(fVar7 * fVar7 + fVar8 * fVar8) <= 30.0)))) {
        uVar6 = 4;
        if (DAT_08a27852 == '\0') {
          uVar6 = 2;
          iVar3 = FUN_088bf900(param_1);
          if (iVar3 == 1) {
            uVar6 = 4;
          }
        }
        else {
          iVar3 = FUN_088bf900(param_1);
          if (iVar3 == 1) {
            uVar6 = 8;
          }
        }
        uVar2 = FUN_08922efc(&DAT_08a27878);
        if ((uVar2 & 0xf) < uVar6) {
          return 1;
        }
      }
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar4 < iVar1);
  }
  return 0;
}

