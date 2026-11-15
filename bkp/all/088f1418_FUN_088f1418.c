// FUN_088f1418 @ 088f1418 (size 204)

void FUN_088f1418(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x8b;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  FUN_08806918(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  iVar1 = FUN_08963d88(*(undefined4 *)(*(int *)(param_1 + 0xa8) + 0xc4),6);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar1 + 0x34);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar1 + 0x38);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x34);
  if (*(char *)(param_1 + 0x6b) == '\0') {
    *(undefined2 *)(param_1 + 0x70) = 0;
  }
  else {
    *(undefined2 *)(param_1 + 0x70) = 0xa000;
  }
  *(undefined2 *)(param_1 + 0x72) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

