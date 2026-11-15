// FUN_0881801c @ 0881801c (size 320)

void FUN_0881801c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  
  if ((DAT_08a27a00 != 0) && (iVar1 = FUN_08840964(), iVar1 != 0)) {
    (**(code **)(*(int *)(DAT_08a27a00 + 0xb0) + 0x1c))
              (DAT_08a27a00 + *(short *)(*(int *)(DAT_08a27a00 + 0xb0) + 0x18));
  }
  uVar2 = FUN_08804354(param_1 + 0x8c);
  FUN_08817690(param_1,uVar2);
  uVar2 = FUN_08804354(param_1 + 500);
  FUN_08817690(param_1,uVar2);
  uVar2 = FUN_08804354(param_1 + 0xe6);
  FUN_08817690(param_1,uVar2);
  uVar2 = FUN_08804354(param_1 + 0x140);
  FUN_08817690(param_1,uVar2);
  uVar2 = FUN_08804354(param_1 + 0x19a);
  FUN_08817690(param_1,uVar2);
  iVar1 = *(int *)(*param_1 + 0xb0);
  (**(code **)(iVar1 + 0x1c))(*param_1 + (int)*(short *)(iVar1 + 0x18));
  fVar3 = *(float *)(*param_1 + 0x28);
  if (fVar3 < 2.1474836e+09) {
    iVar1 = (int)fVar3;
  }
  else {
    iVar1 = (int)(fVar3 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar1 != 0) {
    *(float *)(*param_1 + 0x28) = 0.0;
  }
  FUN_0881e6e4(&DAT_08a323e0);
  return;
}

