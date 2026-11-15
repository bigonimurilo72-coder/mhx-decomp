// FUN_0883998c @ 0883998c (size 368)

void FUN_0883998c(int param_1)

{
  byte bVar1;
  char cVar2;
  
  if ((*(byte *)(param_1 + 0x361) & 0x10) == 0) {
    return;
  }
  if (*(short *)(param_1 + 0x314) != 0x20) {
LAB_088399e4:
    *(undefined1 *)(param_1 + 0x398) = 0;
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x397);
  if (bVar1 < 5) {
    if (bVar1 == 0) {
      if ((*(uint *)(param_1 + 0x36c) & 0x40) != 0) {
        *(undefined1 *)(param_1 + 0x397) = 1;
        *(undefined1 *)(param_1 + 0x398) = 10;
      }
    }
    else if (bVar1 == 1) {
      if ((*(uint *)(param_1 + 0x368) & 0x40) == 0) {
        cVar2 = *(char *)(param_1 + 0x398);
        goto LAB_08839ad8;
      }
      if ((*(uint *)(param_1 + 0x36c) & 0x80) != 0) {
        *(undefined1 *)(param_1 + 0x397) = 3;
        *(undefined1 *)(param_1 + 0x398) = 10;
      }
      if ((*(uint *)(param_1 + 0x36c) & 0x20) != 0) {
        *(undefined1 *)(param_1 + 0x397) = 2;
        *(undefined1 *)(param_1 + 0x398) = 10;
      }
    }
    else if (bVar1 == 2) {
      if (((*(uint *)(param_1 + 0x368) & 0x40) == 0) && ((*(uint *)(param_1 + 0x368) & 0x20) != 0))
      {
        *(undefined1 *)(param_1 + 0x397) = 4;
        *(undefined1 *)(param_1 + 0x398) = 10;
        *(undefined2 *)(param_1 + 0x394) = 0x4000;
      }
    }
    else if (bVar1 == 3) {
      if (((*(uint *)(param_1 + 0x368) & 0x40) == 0) && ((*(uint *)(param_1 + 0x368) & 0x80) != 0))
      {
        *(undefined1 *)(param_1 + 0x397) = 4;
        *(undefined1 *)(param_1 + 0x398) = 10;
        *(undefined2 *)(param_1 + 0x394) = 0xc000;
      }
    }
    else {
      if (bVar1 != 4) goto LAB_088399e4;
      if (*(short *)(param_1 + 0x66) == *(short *)(param_1 + 0x394)) {
        *(undefined1 *)(param_1 + 0x396) = 1;
      }
      else {
        *(undefined1 *)(param_1 + 0x397) = 0;
        *(undefined1 *)(param_1 + 0x398) = 0;
      }
    }
    cVar2 = *(char *)(param_1 + 0x398);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x398);
  }
LAB_08839ad8:
  if ((cVar2 != '\0') &&
     (*(char *)(param_1 + 0x398) = cVar2 + -1, *(char *)(param_1 + 0x398) == '\0')) {
    *(undefined1 *)(param_1 + 0x397) = 0;
  }
  return;
}

