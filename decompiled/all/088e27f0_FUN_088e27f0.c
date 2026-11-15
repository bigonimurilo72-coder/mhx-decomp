// FUN_088e27f0 @ 088e27f0 (size 668)

void FUN_088e27f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (*(int *)(param_1 + 0xac) == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  if (*(int *)(*(int *)(param_1 + 0xac) + 8) != *(int *)(param_1 + 0xa8)) {
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  FUN_08807100(param_1);
  FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
  iVar1 = *(int *)(param_1 + 0xc4);
  *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(*(int *)(param_1 + 0xac) + 0x66);
  *(undefined4 *)(param_1 + 0x2c) = **(undefined4 **)(iVar1 + 0x88);
  uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x88) + 4);
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  if (*(char *)(param_1 + 799) != '\0') {
    uVar2 = FUN_08963d88(iVar1,0);
    FUN_0894def8(uVar2,param_1,8,*(undefined2 *)(param_1 + 0x66));
  }
  switch(*(undefined4 *)(param_1 + 0x74)) {
  case 2:
    if ((*(int *)(*(int *)(param_1 + 0xac) + 0x98) == 0) && (*(int *)(param_1 + 0x78) != 0)) {
      iVar1 = FUN_08840a34(DAT_08a27a00);
      if (iVar1 != 0) {
        if (*(short *)(param_1 + 0x66) == -0x4000) {
          fVar3 = *(float *)(param_1 + 0x2c) + -10.0;
        }
        else {
          fVar3 = *(float *)(param_1 + 0x2c) + 10.0;
        }
        fVar5 = *(float *)(param_1 + 0x30) - 15.0;
        fVar4 = *(float *)(DAT_08a27a00 + 0x2c) - fVar3;
        if (fVar4 < 0.0) {
          fVar4 = fVar3 - *(float *)(DAT_08a27a00 + 0x2c);
        }
        if (fVar4 < 5.0) {
          fVar3 = *(float *)(DAT_08a27a00 + 0x30) - fVar5;
          if (fVar3 < 0.0) {
            fVar3 = fVar5 - *(float *)(DAT_08a27a00 + 0x30);
          }
          if ((fVar3 < 5.0) && (iVar1 = FUN_08840804(DAT_08a27a00), iVar1 != 0)) {
            *(undefined4 *)(*(int *)(param_1 + 0xac) + 0x98) = 1;
            *(undefined1 *)(param_1 + 0x31d) = 0;
            uVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0);
            FUN_0894def8(uVar2,param_1,8,*(undefined2 *)(param_1 + 0x66));
          }
        }
      }
    }
    break;
  case 3:
    *(undefined1 *)(param_1 + 0x31d) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0xac) + 0x98) = 0;
    break;
  case 7:
    if (*(int *)(*(int *)(param_1 + 0xac) + 0x98) == 0) {
      FUN_0880701c(param_1,0xb,1,0x10);
    }
    break;
  case 0xb:
    FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
    FUN_088072d4(param_1);
  }
  return;
}

