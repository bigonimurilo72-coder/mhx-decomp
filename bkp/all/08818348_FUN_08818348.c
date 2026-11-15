// FUN_08818348 @ 08818348 (size 284)

int FUN_08818348(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = FUN_08804354(param_1 + 2000);
  while( true ) {
    iVar2 = FUN_08804354(iVar1);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = FUN_08837de4(param_2,iVar1);
    if ((iVar2 != 0) && (iVar2 = FUN_0880bf68(param_2,iVar1,auStack_20), iVar2 != 0)) break;
    iVar1 = FUN_08804354(iVar1);
  }
  *(undefined4 *)(param_2 + 0x308) = local_1c;
  *(undefined4 *)(param_2 + 0x30c) = local_18;
  *(undefined4 *)(param_2 + 0x310) = local_14;
  *(undefined4 *)(iVar1 + 0x308) = local_1c;
  *(undefined4 *)(iVar1 + 0x30c) = local_18;
  *(undefined4 *)(iVar1 + 0x310) = local_14;
  uVar4 = *(undefined4 *)(param_2 + 0x30);
  uVar3 = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(iVar1 + 800) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(iVar1 + 0x324) = uVar4;
  *(undefined4 *)(iVar1 + 0x328) = uVar3;
  return iVar1;
}

