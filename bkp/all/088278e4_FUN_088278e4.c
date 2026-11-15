// FUN_088278e4 @ 088278e4 (size 164)

void FUN_088278e4(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  FUN_088275fc();
  FUN_08828a08(0x3f800000,param_1,*(char *)(param_1 + 4) + '\'',0xffffffff,0);
  FUN_08828a08(0x3f800000,param_1,0x5b,0xffffffff,0);
  uVar1 = 0x53;
  iVar2 = 0;
  do {
    FUN_08828a08(0x3f800000,param_1,uVar1 & 0xff,0xffffffff,0);
    iVar3 = iVar2 + 1;
    uVar1 = iVar2 + 0x54;
    iVar2 = iVar3;
  } while (iVar3 < 8);
  return;
}

