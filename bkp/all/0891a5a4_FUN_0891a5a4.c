// FUN_0891a5a4 @ 0891a5a4 (size 140)

undefined4 FUN_0891a5a4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = FUN_0898c72c(param_1,"SPUMAPDT",8);
  if (iVar1 == 0) {
    uVar4 = 0;
    puVar3 = &DAT_089d0f04;
    do {
      *puVar3 = 0;
      puVar3[0x10] = 0;
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar4 < 0x10);
    DAT_089d0f84 = 0;
    DAT_089d0f00 = param_1;
    uVar2 = FUN_0891a630(0);
    return uVar2;
  }
  return 0x80000002;
}

