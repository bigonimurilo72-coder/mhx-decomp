// FUN_08885a04 @ 08885a04 (size 484)

void FUN_08885a04(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  
  *(short *)(param_1 + 0x90) =
       (short)(int)((float)*(ushort *)(param_1 + 0x90) + DAT_089ef680 * 64.0);
  *(short *)(param_1 + 0x92) =
       (short)(int)((float)*(ushort *)(param_1 + 0x92) + DAT_089ef680 * 128.0);
  FUN_08804094(param_1);
  if (*(char *)(param_1 + 0x6b) == '\0') {
    if (630.0 < *(float *)(param_1 + 0x2c)) {
      *(undefined4 *)(param_1 + 0x2c) = 0x441d8000;
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
  }
  else if (*(float *)(param_1 + 0x2c) < 810.0) {
    *(undefined4 *)(param_1 + 0x2c) = 0x444a8000;
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar4;
  if (fVar4 < 2.1474836e+09) {
    uVar3 = (uint)fVar4;
  }
  else {
    uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar3 < 0x1f) {
    if (*(float *)(param_1 + 0x44) != 0.0) {
      return;
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0x41200000;
  FUN_0880701c(param_1,9,1,0x10);
  *(undefined1 *)(param_1 + 0x25) = 6;
  *(undefined1 *)(param_1 + 0x26) = 0;
  FUN_08804544(param_1,0x1003d);
  uVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),10);
  iVar2 = FUN_0894eac0(uVar1,param_1,0x8b,*(undefined2 *)(param_1 + 0x66),0);
  *(int *)(param_1 + 0x94) = iVar2;
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(iVar2 + 8);
  }
  return;
}

