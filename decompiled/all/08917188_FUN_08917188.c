// FUN_08917188 @ 08917188 (size 152)

void FUN_08917188(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0891724c();
  if (iVar1 < 0x10) {
    iVar1 = FUN_089169f4(param_1,0);
    iVar3 = param_1 + param_2 * 4;
    uVar2 = *(undefined4 *)(iVar3 + 0x22c);
    uVar4 = *(undefined4 *)(iVar3 + 0x42c);
    if (iVar1 == 3) {
      FUN_0892056c(*(undefined4 *)(param_1 + 0x224),uVar2,uVar4);
    }
    else {
      FUN_0892056c(*(undefined4 *)(param_1 + 0x224),uVar2,uVar4);
      FUN_08920654(*(undefined4 *)(param_1 + 0x224));
    }
  }
  return;
}

