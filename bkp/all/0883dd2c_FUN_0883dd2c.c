// FUN_0883dd2c @ 0883dd2c (size 168)

void FUN_0883dd2c(int param_1)

{
  int iVar1;
  
  switch(*(undefined1 *)(param_1 + 0x25)) {
  case 1:
  case 7:
    iVar1 = FUN_0883ddd4(param_1);
    if (iVar1 == 0) {
      *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(param_1 + 0x3f8);
    }
    else {
      *(undefined1 *)(param_1 + 0x39d) = 1;
    }
    break;
  case 2:
  case 3:
  case 4:
  case 6:
    iVar1 = FUN_0883ddd4(param_1);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x39d) = 1;
    }
    break;
  case 5:
  case 8:
  case 9:
  case 10:
  case 0x12:
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined1 *)(param_1 + 0x25) = 6;
    *(undefined1 *)(param_1 + 0x26) = 0;
    FUN_08804544(param_1,0x20003);
  }
  return;
}

