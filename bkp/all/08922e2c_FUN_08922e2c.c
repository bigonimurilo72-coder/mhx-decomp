// FUN_08922e2c @ 08922e2c (size 112)

void FUN_08922e2c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  
  uVar1 = *(uint *)(param_2 + 0x14);
  if (uVar1 < 0x1000) {
    fVar3 = (float)(int)uVar1;
    if ((int)uVar1 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    param_1 = param_1 + (((uint)fVar3 >> 0x17) - 0x7e) * 0x20 + 8;
  }
  else {
    param_1 = param_1 + 0x1a8;
  }
  *(int *)(param_2 + 0xc) = param_1;
  iVar2 = *(int *)(param_1 + 8);
  *(int *)(param_2 + 8) = iVar2;
  *(int *)(iVar2 + 0xc) = param_2;
  *(int *)(param_1 + 8) = param_2;
  return;
}

