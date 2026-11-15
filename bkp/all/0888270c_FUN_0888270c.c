// FUN_0888270c @ 0888270c (size 192)

int FUN_0888270c(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  puVar4 = &DAT_089f2a00;
  uVar1 = FUN_088185c8(&DAT_089f2a00,0x82,0xffffffff);
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      iVar2 = puVar4[1];
      if (((*(short *)(iVar2 + 0x314) != 0) &&
          (*(float *)(iVar2 + 0x2c) - 30.0 <= *(float *)(param_1 + 0x2c))) &&
         (*(float *)(param_1 + 0x2c) <= *(float *)(iVar2 + 0x2c) + 30.0)) {
        return iVar2;
      }
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar3 < uVar1);
  }
  return 0;
}

