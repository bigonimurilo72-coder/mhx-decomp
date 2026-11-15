// FUN_0883c5f0 @ 0883c5f0 (size 464)

void FUN_0883c5f0(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x24) == '\x01') {
    switch(*(undefined1 *)(param_1 + 0x25)) {
    case 1:
    case 7:
      iVar1 = FUN_0883dfe0(param_1);
      if ((iVar1 != 0) && (iVar1 = FUN_0883e4c0(param_1), iVar1 == 0)) {
        *(undefined1 *)(param_1 + 0x39d) = 1;
      }
      FUN_0883e0b0(param_1);
      FUN_0883e0fc(param_1);
      break;
    case 2:
      iVar1 = FUN_0883dfe0(param_1);
      if (iVar1 != 0) {
        *(undefined1 *)(param_1 + 0x39d) = 1;
      }
      FUN_0883e0b0(param_1);
      break;
    case 3:
      iVar1 = FUN_0883dfe0(param_1);
      if (iVar1 != 0) {
        *(undefined1 *)(param_1 + 0x39d) = 1;
      }
      FUN_0883e0b0(param_1);
      break;
    case 5:
      iVar1 = FUN_0883e090(param_1);
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 0x25) = 6;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined4 *)(param_1 + 0x48) = 0;
      }
      iVar1 = FUN_0883dfe0(param_1);
      if (iVar1 != 0) {
        *(undefined1 *)(param_1 + 0x39d) = 1;
      }
      FUN_0883e0fc(param_1);
      break;
    case 6:
      if (*(short *)(param_1 + 0x39a) == 0) {
        if (*(char *)(param_1 + 0x400) != '\0') {
          FUN_0883e0b0(param_1);
        }
      }
      else {
        iVar1 = FUN_0883e0b0(param_1);
        if (iVar1 != 0) {
          if (*(char *)(param_1 + 0x39c) == '\x01') {
            *(undefined1 *)(param_1 + 0x3a4) = 1;
          }
          else {
            *(undefined1 *)(param_1 + 0x3a4) = 0;
          }
          *(undefined1 *)(param_1 + 0x25) = 9;
        }
      }
      iVar1 = FUN_0883dfe0(param_1);
      if (iVar1 != 0) {
        *(undefined1 *)(param_1 + 0x39d) = 1;
      }
      FUN_0883e0fc(param_1);
      break;
    case 8:
      if ((*(short *)(param_1 + 0x39a) != 0) && (iVar1 = FUN_0883e0b0(param_1), iVar1 != 0)) {
        *(undefined1 *)(param_1 + 0x25) = 9;
      }
      iVar1 = FUN_0883e01c(param_1);
      if (iVar1 != 0) {
        *(undefined1 *)(param_1 + 0x39d) = 1;
      }
    }
  }
  return;
}

