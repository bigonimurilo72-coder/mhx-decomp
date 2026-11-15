// FUN_088cdfcc @ 088cdfcc (size 196)

void FUN_088cdfcc(int param_1)

{
  int iVar1;
  
  if (*(byte *)(param_1 + 0x25) == 0) {
    FUN_0880786c(param_1,0);
    *(undefined4 *)(param_1 + 0x50) = 0xbd75c28f;
    *(undefined4 *)(param_1 + 0x54) = 0xbca3d70a;
    *(undefined4 *)(param_1 + 0x58) = 0x3da3d70a;
    *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
  }
  else if (*(byte *)(param_1 + 0x25) < 2) {
    *(short *)(param_1 + 0x60) = *(short *)(param_1 + 0x60) + 0x200;
    iVar1 = FUN_088041e8(0x42200000,param_1);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  FUN_088041b4(param_1);
  FUN_08804060(param_1);
  FUN_08807100(param_1);
  return;
}

