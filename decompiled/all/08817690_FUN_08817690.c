// FUN_08817690 @ 08817690 (size 196)

void FUN_08817690(undefined4 param_1,int param_2)

{
  int iVar1;
  float fVar2;
  
  while (iVar1 = FUN_08804354(param_2), iVar1 != 0) {
    if (*(char *)(param_2 + 0x6c) != '\0') {
      (**(code **)(*(int *)(param_2 + 0xb0) + 0x1c))
                (param_2 + *(short *)(*(int *)(param_2 + 0xb0) + 0x18));
      fVar2 = *(float *)(param_2 + 0x28);
      if (fVar2 < 2.1474836e+09) {
        iVar1 = (int)fVar2;
      }
      else {
        iVar1 = (int)(fVar2 - 2.1474836e+09) + -0x80000000;
      }
      if (iVar1 != 0) {
        *(undefined4 *)(param_2 + 0x28) = 0;
      }
    }
    param_2 = FUN_08804354(param_2);
  }
  return;
}

