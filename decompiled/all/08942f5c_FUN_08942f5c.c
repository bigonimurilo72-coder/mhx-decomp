// FUN_08942f5c @ 08942f5c (size 220)

void FUN_08942f5c(int param_1)

{
  uint uVar1;
  char cVar2;
  
  if (*(char *)(param_1 + 0x72) == '\0') {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      cVar2 = *(char *)(param_1 + 0x70);
      goto LAB_08942ff4;
    }
    *(short *)(param_1 + 0xe0) = (short)*(undefined4 *)(param_1 + 0xe8);
    if (*(char *)(param_1 + 0x7c) != '\0') {
      FUN_0880701c(param_1,0x2a,1,0x10);
      FUN_089433d8(param_1);
      cVar2 = *(char *)(param_1 + 0x70);
      goto LAB_08942ff4;
    }
    FUN_0880701c(param_1,0x20,1,0x10);
  }
  else {
    uVar1 = FUN_088078bc(param_1);
    if ((uVar1 & 1) != 0) {
      FUN_08804544(param_1,0x10086);
      cVar2 = *(char *)(param_1 + 0x70);
      goto LAB_08942ff4;
    }
  }
  cVar2 = *(char *)(param_1 + 0x70);
LAB_08942ff4:
  if (cVar2 == '\0') {
    if (*(char *)(param_1 + 0xdb) == '\0') {
      FUN_089432e0(param_1);
      return;
    }
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

