// FUN_089232b0 @ 089232b0 (size 252)

void FUN_089232b0(undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_08924c08(&DAT_08a27820,param_2);
  if ((iVar1 == 0) && (iVar1 = FUN_08925354(&DAT_08a34370,param_2,param_3), iVar1 != 0)) {
    iVar2 = FUN_08929fe8(*(undefined4 *)(iVar1 + 4));
    iVar4 = iVar1 + 0xc;
    if (iVar2 == 0) {
      uVar3 = FUN_08929988(*(undefined4 *)(iVar1 + 4));
      uVar3 = FUN_0892415c(param_1,iVar4,uVar3,*(byte *)(iVar1 + 0xc) - 0x20);
      FUN_0892a038(*(undefined4 *)(iVar1 + 4),uVar3);
    }
    else {
      uVar5 = *(undefined4 *)(iVar1 + 0x14);
      uVar3 = FUN_0892415c(param_1,iVar4,uVar5,*(byte *)(iVar1 + 0xc) - 0x20);
      FUN_0898c5f4(uVar3,*(undefined4 *)(iVar1 + 4),uVar5);
    }
    FUN_08923f20(param_1,iVar4,uVar3);
  }
  return;
}

