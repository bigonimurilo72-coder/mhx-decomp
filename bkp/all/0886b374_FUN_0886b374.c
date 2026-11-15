// FUN_0886b374 @ 0886b374 (size 196)

void FUN_0886b374(int param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  
  uVar1 = FUN_088078bc();
  if ((uVar1 & 0x10) != 0) {
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),6,0x8000000);
  }
  if ((uVar1 & 0x20) == 0) {
    cVar2 = *(char *)(param_1 + 0xdb);
  }
  else {
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),6,0x8000000);
    FUN_08804544(param_1,0x1001c);
    FUN_08804544(param_1,0x1001b);
    iVar3 = *(int *)(param_1 + 0x78);
    if (iVar3 == 0) {
      cVar2 = *(char *)(param_1 + 0xdb);
    }
    else {
      *(char *)(iVar3 + 0x26) = *(char *)(iVar3 + 0x26) + '\x01';
      cVar2 = *(char *)(param_1 + 0xdb);
    }
  }
  if (cVar2 != '\0') {
    FUN_0880701c(param_1,0,0,0x10);
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}

