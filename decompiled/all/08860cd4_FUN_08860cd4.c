// FUN_08860cd4 @ 08860cd4 (size 276)

void FUN_08860cd4(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x25) == '\0') {
    if (((*(int *)(param_1 + 0x80) == 0) ||
        (*(int *)(param_1 + 0x84) != *(int *)(*(int *)(param_1 + 0x80) + 8))) ||
       (*(int *)(param_1 + 0xc4) == 0)) {
      *(undefined1 *)(param_1 + 0x6c) = 0;
      *(undefined1 *)(param_1 + 0x24) = 3;
      return;
    }
    FUN_0880786c(param_1,0);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),1,0x8000000);
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined2 *)(param_1 + 0xde) = 0;
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0xbf800000;
    }
    *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    *(undefined4 *)(param_1 + 0x4c) = 0x3f800000;
    *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
  }
  FUN_08804000(param_1);
  FUN_088040d8(param_1);
  FUN_08804040(param_1);
  iVar1 = FUN_088041e8(0x41f00000,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  FUN_08807100(param_1);
  return;
}

