// FUN_0892bc8c @ 0892bc8c (size 388)

void FUN_0892bc8c(int param_1)

{
  uint uVar1;
  float fVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  FUN_08804020();
  local_20 = *(undefined4 *)(param_1 + 0x2c);
  local_18 = *(undefined4 *)(param_1 + 0x34);
  local_1c = 0x43160000;
  if (*(char *)(param_1 + 0x26) == '\0') {
    fVar2 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar2;
    if (fVar2 < 2.1474836e+09) {
      uVar1 = (uint)fVar2;
    }
    else {
      uVar1 = (int)(fVar2 - 2.1474836e+09) + 0x80000000;
    }
    if (0x10 < uVar1) {
      FUN_08804544(param_1,0x1006d);
      *(undefined4 *)(param_1 + 0x10) = 0;
      FUN_0894dd34(10,&local_20,*(undefined2 *)(param_1 + 0x66));
    }
    if (140.0 <= *(float *)(param_1 + 0x30)) {
      FUN_08804544(param_1,0x1002a);
      FUN_08804544(param_1,0x1003c);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  if (150.0 <= *(float *)(param_1 + 0x30)) {
    DAT_08a27910 = 0;
    DAT_08a27914 = 0;
    DAT_08a27918 = 0;
    *(undefined4 *)(param_1 + 0x30) = 0x43160000;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
    FUN_0883fe98(DAT_08a27a00);
    FUN_0894dd34(10,&local_20,*(undefined2 *)(param_1 + 0x66));
  }
  FUN_0880b4b4(param_1);
  return;
}

