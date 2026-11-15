// FUN_08901c7c @ 08901c7c (size 356)

void FUN_08901c7c(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  
  uVar2 = FUN_088078bc();
  if (*(byte *)(param_1 + 0x26) == 0) {
    FUN_0880701c(param_1,0x14,0,0);
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      *(undefined4 *)(param_1 + 0x44) = 0x3fe66666;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0xbfe66666;
    }
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    if ((uVar2 & 1) != 0) {
      FUN_08804544(param_1,0x300b8);
    }
    FUN_08804000(param_1);
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 4) == 0) {
      uVar1 = FUN_088058ac(param_1);
      *(undefined2 *)(param_1 + 0x66) = uVar1;
      if (*(short *)(param_1 + 0x66) != *(short *)(param_1 + 0x62)) {
        FUN_0880701c(param_1,0x16,1,0);
        if (*(short *)(param_1 + 0x66) == 0x4000) {
          *(undefined4 *)(param_1 + 0x44) = 0xbfaaaaab;
        }
        else {
          *(undefined4 *)(param_1 + 0x44) = 0x3faaaaab;
        }
        *(undefined1 *)(param_1 + 0x25) = 2;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined1 *)(param_1 + 0x27) = 0;
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0xe4) = 10;
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}

