// FUN_08878144 @ 08878144 (size 216)

void FUN_08878144(int param_1)

{
  int iVar1;
  
  if (*(byte *)(param_1 + 0x25) == 0) {
    iVar1 = FUN_08878254(param_1);
    if (iVar1 != 0) {
      FUN_0880786c(param_1,0);
    }
    *(undefined4 *)(param_1 + 0x44) = 0x3f19999a;
    *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x54) = 0xbdcccccd;
    *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
  }
  else if (*(byte *)(param_1 + 0x25) < 2) {
    FUN_08804060(param_1);
    FUN_088041b4(param_1);
    iVar1 = FUN_088041e8(0x41200000,param_1);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  FUN_08807100(param_1);
  return;
}

