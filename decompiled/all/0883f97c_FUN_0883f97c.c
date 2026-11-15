// FUN_0883f97c @ 0883f97c (size 104)

void FUN_0883f97c(int param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  
  uVar1 = FUN_08821524(&DAT_08a27828);
  cVar3 = '\0';
  uVar2 = 0;
  uVar4 = 1;
  do {
    if ((uVar1 & uVar4) != 0) {
      cVar3 = cVar3 + '\x01';
    }
    uVar2 = uVar2 + 1;
    uVar4 = 1 << (uVar2 & 0x1f);
  } while (uVar2 < 8);
  *(char *)(param_1 + 0x360) = cVar3 * '\x02' + '\x10';
  return;
}

