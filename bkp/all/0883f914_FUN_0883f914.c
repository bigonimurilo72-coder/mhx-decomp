// FUN_0883f914 @ 0883f914 (size 104)

void FUN_0883f914(int param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  
  uVar1 = FUN_08821690(&DAT_08a27828);
  cVar3 = '\0';
  uVar2 = 0;
  uVar4 = 1;
  do {
    if ((uVar1 & uVar4) != 0) {
      cVar3 = cVar3 + '\x01';
    }
    uVar2 = uVar2 + 1;
    uVar4 = 1 << (uVar2 & 0x1f);
  } while ((int)uVar2 < 8);
  *(char *)(param_1 + 0x35f) = cVar3 * '\x02' + '\x10';
  return;
}

