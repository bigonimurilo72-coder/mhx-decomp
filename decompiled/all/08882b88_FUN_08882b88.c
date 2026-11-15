// FUN_08882b88 @ 08882b88 (size 180)

int FUN_08882b88(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  float fVar4;
  
  puVar3 = &DAT_089f2a00;
  uVar1 = FUN_088185c8(&DAT_089f2a00,0x82,0xffffffff);
  uVar2 = 0;
  if (uVar1 != 0) {
    do {
      fVar4 = *(float *)(puVar3[1] + 0x2c);
      if ((fVar4 - 30.0 <= *(float *)(param_1 + 0x2c)) &&
         (*(float *)(param_1 + 0x2c) <= fVar4 + 30.0)) {
        return puVar3[1];
      }
      uVar2 = uVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar2 < uVar1);
  }
  return 0;
}

