// FUN_08821648 @ 08821648 (size 64)

void FUN_08821648(int param_1,byte param_2)

{
  uint uVar1;
  int iVar2;
  
  *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) | param_2;
  uVar1 = 0;
  iVar2 = param_1;
  do {
    uVar1 = uVar1 + 1;
    if (*(char *)(iVar2 + 4) < '\0') {
      *(undefined1 *)(iVar2 + 4) = 0;
      return;
    }
    iVar2 = param_1 + uVar1;
  } while (uVar1 < 4);
  return;
}

