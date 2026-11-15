// FUN_08893160 @ 08893160 (size 196)

void FUN_08893160(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_088078bc();
  if ((uVar2 & 0x1000) == 0) {
    cVar1 = *(char *)(param_1 + 0xdb);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x78);
    if (iVar3 != 0) {
      if (*(char *)(iVar3 + 0x6b) == '\0') {
        *(undefined1 *)(iVar3 + 0x6b) = 2;
        iVar3 = *(int *)(param_1 + 0x78);
      }
      else {
        *(undefined1 *)(iVar3 + 0x6b) = 0;
        iVar3 = *(int *)(param_1 + 0x78);
      }
      *(undefined1 *)(iVar3 + 0x25) = 0;
    }
    FUN_08804544(param_1,0x30036);
    DAT_08a27910 = 0;
    DAT_08a27914 = 0x3f800000;
    DAT_08a27918 = 0x41a00000;
    cVar1 = *(char *)(param_1 + 0xdb);
  }
  if (cVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_08893224(param_1);
  FUN_08807100(param_1);
  return;
}

