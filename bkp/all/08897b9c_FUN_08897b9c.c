// FUN_08897b9c @ 08897b9c (size 172)

void FUN_08897b9c(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x27) == '\0') {
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    *(undefined1 *)(param_1 + 0x27) = 1;
  }
  FUN_088040d8(param_1);
  FUN_0880e1d0(param_1);
  if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
    FUN_088981a0(param_1,1);
    uVar1 = 0x402aaaab;
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      uVar1 = 0xc02aaaab;
    }
    *(undefined4 *)(param_1 + 0x44) = uVar1;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    *(undefined1 *)(param_1 + 0x27) = 0;
  }
  return;
}

