// FUN_089413b8 @ 089413b8 (size 308)

void FUN_089413b8(int param_1)

{
  uint uVar1;
  
  if ((*(char *)(param_1 + 0x72) != '\0') && (uVar1 = FUN_088078bc(param_1), (uVar1 & 1) != 0)) {
    FUN_08804544(param_1,0x10086);
  }
  if (*(char *)(param_1 + 0x27) == '\0') {
    *(undefined1 *)(param_1 + 0x27) = 1;
    *(undefined4 *)(param_1 + 0x48) = 0x40533333;
    FUN_08940538(param_1);
    FUN_0880701c(param_1,0x1f,1,0x10);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    if ((*(ushort *)(param_1 + 0x150) & 3) == 0) {
      FUN_0894dd34(0x9a,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
    }
    else {
      FUN_0894dd34(0x6a,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
    }
    FUN_08804544(param_1,0x10023);
  }
  FUN_088040d8(param_1);
  FUN_08940494(param_1);
  *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(param_1 + 0x80);
  if (((*(char *)(param_1 + 0x7b) == '\0') || ((*(ushort *)(param_1 + 0x14e) & 1) != 0)) ||
     (*(float *)(param_1 + 0x48) < 0.0)) {
    *(undefined1 *)(param_1 + 0x26) = 3;
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  return;
}

