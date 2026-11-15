// FUN_08916190 @ 08916190 (size 176)

void FUN_08916190(int param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  
  iVar4 = (int)param_2;
  param_1 = param_1 + iVar4 * 4;
  iVar2 = *(int *)(param_1 + 0x21c);
  if (iVar4 != 0) {
    uVar3 = 2;
  }
  else {
    uVar3 = 1;
  }
  if (iVar2 == 0) {
    uVar1 = FUN_08925964(&DAT_08a2b3d0,0x4400,0x40);
    *(undefined4 *)(param_1 + 0x21c) = uVar1;
    FUN_0898c634(uVar1,0,0x4400);
    iVar2 = *(int *)(param_1 + 0x21c);
  }
  uVar1 = FUN_0891fbe8(iVar4 != 0,uVar3,iVar2,0x4400);
  *(undefined4 *)(param_1 + 0x224) = uVar1;
  return;
}

