// FUN_0892296c @ 0892296c (size 216)

void FUN_0892296c(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  
  *param_1 = param_3;
  param_1[0x72] = 0;
  param_1[1] = param_2;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)param_1[1] = 0;
  *(undefined4 *)(param_1[1] + 0xc) = 0;
  *(undefined4 *)(param_1[1] + 8) = 0;
  *(undefined4 *)(param_1[1] + 0x18) = 0;
  *(undefined4 *)(param_1[1] + 0x10) = 2;
  *(uint *)(param_1[1] + 0x14) = param_3 - 0x20U >> 4;
  FUN_0898c634(param_1 + 2,0,0x1c0);
  piVar6 = param_1 + 2;
  piVar3 = param_1 + 10;
  uVar5 = 1;
  piVar7 = param_1;
  piVar2 = param_1;
  do {
    piVar2[0xc] = (int)piVar6;
    piVar7[5] = (int)piVar3;
    piVar7 = piVar7 + 8;
    piVar6 = piVar6 + 8;
    bVar1 = uVar5 < 0xc;
    piVar3 = piVar3 + 8;
    uVar5 = uVar5 + 1;
    piVar2 = piVar2 + 8;
  } while (bVar1);
  *(int **)(param_1[1] + 8) = param_1 + 0x62;
  iVar4 = param_1[1];
  param_1[0x6c] = iVar4;
  param_1[0x65] = iVar4;
  *(int **)(iVar4 + 0xc) = param_1 + 0x6a;
  return;
}

