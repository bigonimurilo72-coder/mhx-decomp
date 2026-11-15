// FUN_08897fb0 @ 08897fb0 (size 232)

void FUN_08897fb0(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
  *(undefined1 *)(param_1 + 0x72) = 0;
  *(undefined1 *)(param_1 + 0x71) = 1;
  uVar1 = FUN_088058ac(param_1);
  *(undefined2 *)(param_1 + 0x66) = uVar1;
  *(undefined2 *)(param_1 + 0x62) = uVar1;
  FUN_0880dbc0(0x41300000,0,0x41300000,0,param_1,param_1 + 0x2c4);
  iVar2 = *(int *)(param_1 + 0xa0);
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 6;
  }
  *(undefined1 *)(param_1 + 0x6c) = 1;
  if ((iVar2 != 0) && (*(int *)(param_1 + 0xa4) == *(int *)(iVar2 + 8))) {
    *(undefined1 *)(iVar2 + 0x6c) = 0;
  }
  FUN_0880701c(param_1,0x1c,1,0x10);
  *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  return;
}

