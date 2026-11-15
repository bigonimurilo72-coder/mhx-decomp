// FUN_08943f9c @ 08943f9c (size 400)

void FUN_08943f9c(int param_1)

{
  uint uVar1;
  
  if (*(char *)(param_1 + 0x27) == '\0') {
    *(undefined1 *)(param_1 + 0x27) = 1;
    *(undefined4 *)(param_1 + 0x48) = 0x40533333;
    FUN_08943380(param_1);
    *(undefined2 *)(param_1 + 0xe0) = 0;
    FUN_0880701c(param_1,0x1f,1,0x10);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    if ((*(ushort *)(param_1 + 0x150) & 3) == 0) {
      FUN_0894dd34(0x9d,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
    }
    else {
      FUN_0894dd34(0x6a,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
    }
    FUN_08804544(param_1,0x10023);
  }
  else if (*(char *)(param_1 + 0x72) == '\0') {
    *(short *)(param_1 + 0xe0) = (short)*(undefined4 *)(param_1 + 0xe8);
    if (*(char *)(param_1 + 0x7c) == '\0') {
      FUN_0880701c(param_1,0x1f,1,0x10);
    }
    else {
      FUN_0880701c(param_1,0x28,1,0x10);
      FUN_089433d8(param_1);
    }
  }
  else {
    uVar1 = FUN_088078bc(param_1);
    if ((uVar1 & 1) != 0) {
      FUN_08804544(param_1,0x10086);
    }
  }
  FUN_088040d8(param_1);
  FUN_08943290(param_1);
  *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(param_1 + 0x80);
  if (((*(char *)(param_1 + 0x7b) == '\0') || ((*(ushort *)(param_1 + 0x14e) & 1) != 0)) ||
     (*(float *)(param_1 + 0x48) < 0.0)) {
    *(undefined1 *)(param_1 + 0x26) = 3;
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  return;
}

