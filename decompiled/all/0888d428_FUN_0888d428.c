// FUN_0888d428 @ 0888d428 (size 312)

void FUN_0888d428(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    *(undefined1 *)(param_1 + 0x71) = 0;
    *(undefined1 *)(param_1 + 0x70) = 0;
    *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(param_1 + 0x318);
    FUN_0880701c(param_1,0x3a,1,0);
    FUN_08807100(param_1);
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0xbd9fbe77;
    if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      iVar1 = *(int *)(*(int *)(param_1 + 0xc4) + 0x7c);
    }
    else {
      *(undefined4 *)(param_1 + 0x48) = 0x3f000000;
      iVar1 = *(int *)(*(int *)(param_1 + 0xc4) + 0x7c);
    }
    *(undefined1 *)(iVar1 + 0x780) = 0;
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0xb40) = 0;
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0xc30) = 0;
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0xd20) = 0;
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0xf00) = 0;
    FUN_0888ad9c(param_1);
    FUN_08804544(param_1,0x30025);
  }
  FUN_08807100(param_1);
  FUN_088041b4(param_1);
  FUN_0880e1d0(param_1);
  if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0888ab5c(param_1);
    }
  }
  return;
}

