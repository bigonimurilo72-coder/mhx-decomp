// FUN_08944eb8 @ 08944eb8 (size 388)

void FUN_08944eb8(int param_1)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  
  uVar3 = FUN_08840938(DAT_08a27a00);
  uVar4 = FUN_08840930(DAT_08a27a00);
  cVar1 = *(char *)(param_1 + 0x7f);
  if (cVar1 == -1) {
    bVar2 = *(byte *)(param_1 + 0x7e);
    if (bVar2 == 0) {
      if ((uVar3 & 0x80) == 0) {
        *(undefined1 *)(param_1 + 0x7f) = 0;
      }
      else {
        *(undefined1 *)(param_1 + 0x79) = 1;
      }
    }
    else if (bVar2 < 2) {
      if ((uVar3 & 0x20) == 0) {
        *(undefined1 *)(param_1 + 0x7f) = 0;
      }
      else {
        *(undefined1 *)(param_1 + 0x79) = 1;
      }
    }
    else if (bVar2 < 3) {
      if ((uVar3 & 0x2000) == 0) {
        *(undefined1 *)(param_1 + 0x7f) = 0;
      }
      else {
        *(undefined1 *)(param_1 + 0x79) = 1;
      }
    }
  }
  else {
    if ((uVar4 & 0x2000) == 0) {
      if (cVar1 == '\0') {
        if ((uVar4 & 0x80) != 0) {
          *(undefined1 *)(param_1 + 0x7f) = 0xc;
          *(undefined1 *)(param_1 + 0x7e) = 0;
        }
        if ((uVar4 & 0x20) != 0) {
          *(undefined1 *)(param_1 + 0x7f) = 0xc;
          *(undefined1 *)(param_1 + 0x7e) = 1;
        }
      }
      else {
        *(char *)(param_1 + 0x7f) = cVar1 + -1;
        if (*(char *)(param_1 + 0x7e) == '\x01') {
          if ((uVar4 & 0x20) != 0) {
            *(undefined1 *)(param_1 + 0x7f) = 0xff;
          }
        }
        else if ((uVar4 & 0x80) != 0) {
          *(undefined1 *)(param_1 + 0x7f) = 0xff;
        }
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x7e) = 2;
      *(undefined1 *)(param_1 + 0x7f) = 0xff;
    }
    if (*(char *)(param_1 + 0x7f) == -1) {
      *(undefined1 *)(param_1 + 0x78) = 1;
      *(undefined1 *)(param_1 + 0x79) = 1;
    }
  }
  return;
}

