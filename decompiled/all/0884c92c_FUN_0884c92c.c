// FUN_0884c92c @ 0884c92c (size 496)

void FUN_0884c92c(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  float local_20;
  float local_1c;
  undefined4 local_18;
  
  if (*(char *)(param_1 + 0x25) == '\0') {
    FUN_08804000(param_1);
    fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      uVar2 = (uint)fVar4;
    }
    else {
      uVar2 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (0x24 < uVar2) {
      iVar3 = *(int *)(param_1 + 0xa4);
      *(undefined1 *)(param_1 + 0x25) = 1;
      if ((iVar3 != 0) && (*(int *)(iVar3 + 8) == *(int *)(param_1 + 0xa0))) {
        *(undefined4 *)(iVar3 + 0xac) = 0;
      }
      FUN_08804544(param_1,0x20052);
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x31d) = 0;
    local_20 = *(float *)(DAT_08a27a00 + 0x2c);
    local_18 = *(undefined4 *)(DAT_08a27a00 + 0x34);
    local_1c = *(float *)(DAT_08a27a00 + 0x30) + 15.0;
    uVar1 = FUN_08805448(param_1 + 0x2c,&local_20);
    *(undefined2 *)(param_1 + 0x78) = uVar1;
    FUN_08926514(0x40600000,*(undefined2 *)(param_1 + 0x78),param_1 + 0x44);
    FUN_08804060(param_1);
    local_20 = *(float *)(param_1 + 0x2c) - local_20;
    local_1c = *(float *)(param_1 + 0x30) - local_1c;
    if (SQRT(local_20 * local_20 + local_1c * local_1c) < 7.0) {
      *(undefined1 *)(param_1 + 0x31d) = 0;
      *(undefined1 *)(param_1 + 0x24) = 5;
    }
  }
  *(undefined2 *)(param_1 + 0x60) = 0xc000;
  *(short *)(param_1 + 0x62) =
       (short)(int)((float)*(ushort *)(param_1 + 0x62) + DAT_089ef680 * 4096.0);
  if (*(char *)(param_1 + 0x25) == '\0') {
    *(short *)(param_1 + 100) = *(short *)(param_1 + 0x78);
  }
  else {
    *(short *)(param_1 + 100) = *(short *)(param_1 + 0x78) + -0x8000;
  }
  return;
}

