// FUN_088851e4 @ 088851e4 (size 428)

void FUN_088851e4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  
  if (*(char *)(param_1 + 0x6b) == '\0') {
    if (*(float *)(param_1 + 0x2c) - *(float *)(DAT_08a27a00 + 0x2c) <= 135.0) {
      iVar2 = *(int *)(param_1 + 0x78);
      *(undefined1 *)(param_1 + 0x31d) = 1;
      if ((iVar2 != 0) && (*(int *)(param_1 + 0x7c) == *(int *)(iVar2 + 8))) {
        *(undefined1 *)(iVar2 + 0x31d) = 1;
      }
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0x41200000;
      FUN_0880701c(param_1,9,1,0x10);
      *(undefined1 *)(param_1 + 0x25) = 6;
      *(undefined1 *)(param_1 + 0x26) = 0;
      FUN_08804544(param_1,0x1003d);
      uVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),2);
      FUN_0894eac0(uVar1,param_1,0x89,*(undefined2 *)(param_1 + 0x66),0);
      uVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),10);
      iVar2 = FUN_0894eac0(uVar1,param_1,0x8b,*(undefined2 *)(param_1 + 0x66),0);
      *(int *)(param_1 + 0x94) = iVar2;
      if (iVar2 != 0) {
        *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(iVar2 + 8);
      }
    }
  }
  else {
    if (*(int *)(param_1 + 0x88) == 0) {
      fVar3 = *(float *)(param_1 + 0x2c);
    }
    else {
      if (*(int *)(param_1 + 0x8c) == *(int *)(*(int *)(param_1 + 0x88) + 8)) {
        return;
      }
      fVar3 = *(float *)(param_1 + 0x2c);
    }
    if (fVar3 <= *(float *)(DAT_08a27a00 + 0x2c)) {
      iVar2 = *(int *)(param_1 + 0x78);
      *(undefined1 *)(param_1 + 0x31d) = 1;
      if ((iVar2 != 0) && (*(int *)(param_1 + 0x7c) == *(int *)(iVar2 + 8))) {
        *(undefined1 *)(iVar2 + 0x31d) = 1;
      }
      *(undefined1 *)(param_1 + 0x25) = 3;
      *(undefined1 *)(param_1 + 0x26) = 0;
      uVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),2);
      FUN_0894eac0(uVar1,param_1,0x89,*(undefined2 *)(param_1 + 0x66),0);
    }
  }
  return;
}

