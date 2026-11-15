// FUN_0887c7b0 @ 0887c7b0 (size 432)

void FUN_0887c7b0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  
  if (*(char *)(param_1 + 0x25) == '\0') {
    if ((*(byte *)(param_1 + 0x6b) == 0) || (2 < *(byte *)(param_1 + 0x6b))) {
      uVar1 = FUN_088058ac(param_1);
      if (uVar1 != *(ushort *)(param_1 + 0x66)) {
        if (*(ushort *)(param_1 + 0x66) != 0xc000) {
          *(undefined2 *)(param_1 + 0x66) = 0xc000;
          *(undefined1 *)(param_1 + 0x25) = 1;
          *(undefined4 *)(param_1 + 0x10) = 0;
          return;
        }
        *(undefined2 *)(param_1 + 0x66) = 0x4000;
        *(undefined1 *)(param_1 + 0x25) = 2;
        *(undefined4 *)(param_1 + 0x10) = 0;
        return;
      }
      fVar4 = *(float *)(param_1 + 0x2c);
    }
    else {
      fVar4 = *(float *)(param_1 + 0x2c);
    }
    fVar4 = *(float *)(DAT_08a27a00 + 0x2c) - fVar4;
    if ((fVar4 < 56.0) && (-56.0 < fVar4)) {
      fVar4 = *(float *)(DAT_08a27a00 + 0x30) - *(float *)(param_1 + 0x30);
      if ((fVar4 < *(float *)(param_1 + 0x7c)) &&
         ((-*(float *)(param_1 + 0x7c) < fVar4 &&
          (iVar2 = FUN_088041e8(0x41f00000,param_1), iVar2 == 0)))) {
        *(undefined4 *)(param_1 + 0xa4) = 0;
        uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),2);
        uVar3 = FUN_0894eac0(uVar3,param_1,0x82,*(undefined2 *)(param_1 + 0x66),0);
        *(undefined4 *)(param_1 + 0xa4) = uVar3;
        if (*(int *)(param_1 + 0xa4) != 0) {
          *(undefined1 *)(param_1 + 0x25) = 3;
          *(undefined4 *)(param_1 + 0x10) = 0;
          FUN_0880701c(param_1,6,0,0x10);
          *(undefined4 *)**(undefined4 **)(*(int *)(param_1 + 0xa4) + 0xd0) = 0;
        }
      }
    }
  }
  return;
}

