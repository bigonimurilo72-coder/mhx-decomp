// FUN_08815718 @ 08815718 (size 708)

undefined4 FUN_08815718(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  bVar1 = *(byte *)(param_1 + 0x86);
  if ((bVar1 & 0x10) != 0) {
    return 1;
  }
  if ((bVar1 & 4) == 0) {
    if ((bVar1 & 2) == 0) {
      if ((DAT_08a32130 & 8) == 0) {
        if (*(short *)(param_1 + 0x84) != 0) {
          *(short *)(param_1 + 0x84) = *(short *)(param_1 + 0x84) + -1;
          return 0;
        }
        FUN_088162bc(param_1 + 0xd4);
        if (*(char *)(param_1 + 0x8c) != '\0') {
          *(char *)(param_1 + 0x8c) = *(char *)(param_1 + 0x8c) + -1;
          *(short *)(param_1 + 0x88) = *(short *)(param_1 + 0x88) + *(short *)(param_1 + 0x8a);
        }
        if (*(char *)(param_1 + 0x8f) != '\0') {
          *(char *)(param_1 + 0x8f) = *(char *)(param_1 + 0x8f) + -1;
          *(char *)(param_1 + 0x8d) = *(char *)(param_1 + 0x8d) + *(char *)(param_1 + 0x8e);
        }
        iVar3 = 0;
        iVar2 = param_1;
        do {
          if (*(short *)(iVar2 + 0x94) != 0xff) {
            if (*(short *)(iVar2 + 0x9a) != 0) {
              *(short *)(iVar2 + 0x9a) = *(short *)(iVar2 + 0x9a) + -1;
              *(short *)(iVar2 + 0x96) = *(short *)(iVar2 + 0x96) + *(short *)(iVar2 + 0x98);
              if (*(short *)(iVar2 + 0x96) < 0) {
                *(undefined2 *)(iVar2 + 0x96) = 0;
              }
              if (0xff < *(short *)(iVar2 + 0x96)) {
                *(undefined2 *)(iVar2 + 0x96) = 0xff;
              }
            }
            if (*(short *)(iVar2 + 0xa0) != 0) {
              *(short *)(iVar2 + 0xa0) = *(short *)(iVar2 + 0xa0) + -1;
              *(short *)(iVar2 + 0x9c) = *(short *)(iVar2 + 0x9c) + *(short *)(iVar2 + 0x9e);
            }
          }
          iVar3 = iVar3 + 1;
          iVar2 = iVar2 + 0xe;
        } while (iVar3 < 4);
        FUN_08807d78(&DAT_08a27978);
        if ((*(byte *)(param_1 + 0x86) & 0x10) != 0) {
          *(undefined1 *)(param_1 + 0x86) = 0x10;
          return 1;
        }
      }
      else {
        *(byte *)(param_1 + 0x86) = bVar1 | 2;
        FUN_08921b40(&DAT_08a32360,0x1e,0,0,0,0xfffd);
        iVar2 = FUN_089169f4(&DAT_089f22e0,1);
        if ((iVar2 == 3) && (iVar2 = FUN_08916e20(&DAT_089f22e0,1), iVar2 == 0)) {
          FUN_08916d44(&DAT_089f22e0,0x11,0x1e);
        }
      }
    }
    else {
      iVar2 = FUN_08921ad8(&DAT_08a32360);
      if (iVar2 == 0) {
        FUN_08807e0c(&DAT_08a27978);
        *(undefined1 *)(param_1 + 0x86) = 4;
        FUN_08921c68(&DAT_08a32360,0x1e,0,0,0,0xfffd);
      }
    }
  }
  else {
    iVar2 = FUN_08921ad8(&DAT_08a32360);
    if (iVar2 == 0) {
      if (*(char *)(param_1 + 0x87) != '\0') {
        DAT_08a27858 = DAT_08a27858 | 4;
      }
      *(undefined1 *)(param_1 + 0x86) = 0x10;
      return 1;
    }
  }
  return 0;
}

