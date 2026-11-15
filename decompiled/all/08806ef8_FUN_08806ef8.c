// FUN_08806ef8 @ 08806ef8 (size 292)

undefined4 FUN_08806ef8(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_08924df4(&DAT_08a27820,2,param_2);
  *(int *)(param_1 + 0xbc) = iVar2;
  if (iVar2 != 0) {
    uVar3 = FUN_08964e4c(1,*(undefined1 *)(param_1 + 0xd8),*(undefined1 *)(param_1 + 0xd9),0);
    iVar2 = FUN_089259b8(&DAT_08a2b3d0,uVar3,0x10);
    *(int *)(param_1 + 200) = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_08922e9c(0x200,iVar2);
      if (iVar2 == 0) {
        uVar1 = *(undefined1 *)(param_1 + 0xd8);
        iVar2 = 0;
      }
      else {
        *(undefined **)(iVar2 + 0xc0) = &DAT_089cf268;
        uVar1 = *(undefined1 *)(param_1 + 0xd8);
      }
      *(int *)(param_1 + 200) = iVar2;
      FUN_08964eac(iVar2,1,uVar1,*(undefined1 *)(param_1 + 0xd9),0);
      FUN_089650fc(*(undefined4 *)(param_1 + 200),*(undefined4 *)(param_1 + 0xc4),0);
      FUN_08966f9c(*(undefined4 *)(param_1 + 200),0,0xffffffff,0xffffffff,0xffffffff);
      *(undefined4 *)(*(int *)(param_1 + 200) + 0x20) = *(undefined4 *)(param_1 + 0xbc);
      return 1;
    }
  }
  return 0;
}

