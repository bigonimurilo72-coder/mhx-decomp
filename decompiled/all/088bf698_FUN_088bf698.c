// FUN_088bf698 @ 088bf698 (size 220)

undefined4 FUN_088bf698(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  float fVar5;
  float fVar6;
  
  puVar4 = &DAT_089f2a00;
  iVar1 = FUN_088186c4(&DAT_089f2a00,0xffffffff,0xffffffff);
  iVar2 = 0;
  if ((iVar1 != 0) && (0 < iVar1)) {
    do {
      iVar3 = puVar4[1];
      if (((iVar3 != 0) && (*(short *)(iVar3 + 0x314) != 0)) &&
         (fVar5 = *(float *)(param_1 + 0x2c) - *(float *)(iVar3 + 0x2c),
         fVar6 = *(float *)(param_1 + 0x30) - *(float *)(iVar3 + 0x30),
         SQRT(fVar5 * fVar5 + fVar6 * fVar6) <= 30.0)) {
        return 1;
      }
      iVar2 = iVar2 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar2 < iVar1);
  }
  return 0;
}

