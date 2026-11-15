// FUN_0896318c @ 0896318c (size 228)

void FUN_0896318c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x7c) + param_2 * 0xf0;
  *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 0x80000000;
  iVar3 = *(int *)(*(int *)(param_1 + 0x78) + param_2 * 0x50 + 0x30);
  iVar2 = 0;
  iVar1 = 0;
  do {
    *(int *)(*(int *)(iVar4 + 0x14) + iVar1) = param_3;
    FUN_0898c5f4(param_3,iVar3,0x1c);
    *(int *)(*(int *)(iVar4 + 0x14) + iVar1 + 4) = param_3 + 0x1c;
    FUN_0898c5f4(param_3 + 0x1c,iVar3,0x1c);
    iVar2 = iVar2 + 1;
    param_3 = param_3 + 0x38;
    iVar3 = iVar3 + 0x1c;
    iVar1 = iVar1 + 8;
  } while (iVar2 < (int)(uint)*(byte *)(iVar4 + 1));
  FUN_089a4ef0(param_3);
  return;
}

