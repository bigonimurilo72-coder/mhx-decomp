// FUN_0891a758 @ 0891a758 (size 84)

int FUN_0891a758(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_089a52f8();
  bVar1 = DAT_089b58b4 == 0;
  iVar3 = DAT_089b58b4;
  DAT_089b58b4 = DAT_089b58b4 + 1;
  if (bVar1) {
    DAT_089b58b4 = 2;
    iVar3 = 1;
  }
  FUN_089a5300(uVar2);
  return iVar3;
}

