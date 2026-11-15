// FUN_08817cac @ 08817cac (size 184)

int FUN_08817cac(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  while (iVar1 = FUN_08804354(param_2), iVar1 != 0) {
    uVar3 = (uint)*(byte *)(param_2 + 0x69);
    uVar2 = (uint)*(byte *)(param_2 + 0x6a);
    if (param_3 == 0xffffffff) {
      uVar3 = 0xffffffff;
      uVar2 = param_4;
    }
    if (param_4 == 0xffffffff) {
      uVar2 = param_4;
    }
    if ((uVar3 == param_3) && (uVar2 == param_4)) {
      *(int *)(param_1 + 4) = param_2;
      iVar4 = iVar4 + 1;
      param_1 = param_1 + 4;
    }
    param_2 = FUN_08804354(param_2);
  }
  return iVar4;
}

