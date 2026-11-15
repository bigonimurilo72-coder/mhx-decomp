// FUN_0883ac08 @ 0883ac08 (size 92)

void FUN_0883ac08(int param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = FUN_088052c8(0x140);
  if (iVar1 == 0) {
    cVar2 = *(char *)(param_1 + 0x26);
  }
  else {
    FUN_088074ac(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cb4a0;
    cVar2 = *(char *)(param_1 + 0x26);
  }
  *(char *)(param_1 + 0x26) = cVar2 + '\x01';
  return;
}

