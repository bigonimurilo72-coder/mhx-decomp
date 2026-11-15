// FUN_088bef20 @ 088bef20 (size 316)

void FUN_088bef20(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    uVar3 = FUN_088078bc(param_1);
    if ((uVar3 & 0x1000) != 0) {
      DAT_08a27910 = 0;
      DAT_08a27914 = 0x40400000;
      DAT_08a27918 = 0x41f00000;
      FUN_0894d068(0x10a,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      FUN_088c446c(param_1,0);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 2) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      if (*(ushort *)(param_1 + 0x314) < 8) {
        FUN_088bfbc4(param_1,1);
        cVar2 = *(char *)(param_1 + 0x26);
      }
      else {
        FUN_088bfbc4(param_1,0);
        cVar2 = *(char *)(param_1 + 0x26);
      }
      *(char *)(param_1 + 0x26) = cVar2 + '\x01';
    }
  }
  else if (bVar1 < 3) {
    if (*(char *)(param_1 + 0x7e) == '\0') {
      iVar4 = FUN_088bf698(param_1);
      if (iVar4 == 1) {
        *(undefined1 *)(param_1 + 0x7b) = 1;
        FUN_088c3690(param_1);
      }
    }
    else {
      FUN_088c3690(param_1);
    }
  }
  return;
}

