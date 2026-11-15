// FUN_089803b8 @ 089803b8 (size 256)

int FUN_089803b8(int *param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  
  bVar1 = *(byte *)(param_2 + 0xb);
  piVar8 = (int *)(param_2 + 0x10) + (uint)bVar1 * 4;
  iVar3 = *piVar8;
  iVar5 = *(int *)(param_2 + 0x10);
  FUN_0898c5f4(param_1,param_2,0x10);
  *(undefined1 *)((int)param_1 + 0xb) = 0;
  FUN_0898c5f4(param_1 + 4,piVar8,(uint)*(byte *)(param_2 + 0xc) << 4);
  iVar6 = 0;
  piVar2 = param_1 + 4;
  piVar7 = param_1;
  if (*(char *)(param_2 + 0xc) != '\0') {
    do {
      piVar7 = piVar2;
      iVar4 = *piVar7 - ((iVar3 - iVar5) + (uint)bVar1 * 0x10);
      *piVar7 = iVar4;
      FUN_0898c5f4((int)param_1 + iVar4,param_2 + *piVar8,piVar8[1]);
      iVar6 = iVar6 + 1;
      piVar8 = piVar8 + 4;
      piVar2 = piVar7 + 4;
    } while (iVar6 < (int)(uint)*(byte *)(param_2 + 0xc));
  }
  return (int)param_1 + piVar8[-3] + *piVar7;
}

