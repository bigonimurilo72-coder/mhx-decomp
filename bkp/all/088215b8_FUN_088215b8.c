// FUN_088215b8 @ 088215b8 (size 96)

undefined4 FUN_088215b8(int param_1,char param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  iVar3 = param_1;
  while( true ) {
    cVar1 = *(char *)(iVar3 + 4);
    if (cVar1 < '\0') {
      return 0;
    }
    uVar2 = uVar2 + 1;
    if (cVar1 < ' ') break;
    iVar3 = param_1 + uVar2;
    if (3 < uVar2) {
      return 0;
    }
  }
  *(char *)(iVar3 + 4) = cVar1 + param_2;
  if (*(char *)(iVar3 + 4) < ' ') {
    return 1;
  }
  *(undefined1 *)(iVar3 + 4) = 0x20;
  return 2;
}

