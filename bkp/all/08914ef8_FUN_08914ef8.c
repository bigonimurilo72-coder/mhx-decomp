// FUN_08914ef8 @ 08914ef8 (size 140)

void FUN_08914ef8(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_089a5128(0);
  FUN_089a5130(1);
  iVar2 = 0;
  iVar1 = param_1;
  do {
    FUN_0898c634(iVar1,0,0x98);
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0x98;
  } while (iVar2 < 4);
  iVar1 = 0;
  do {
    FUN_08915424(param_1,iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 5);
  return;
}

