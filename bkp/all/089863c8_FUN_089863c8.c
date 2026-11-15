// FUN_089863c8 @ 089863c8 (size 96)

void FUN_089863c8(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(DAT_089c9e3c + 0xc) + 0x10;
  *param_2 = *(int *)(DAT_089c9e3c + 4) + *(int *)(DAT_089c9e3c + 0xc);
  iVar2 = *(int *)(DAT_089c9e3c + 4);
  *(int *)(DAT_089c9e3c + 0xc) = iVar1 + param_1;
  *(int *)*param_2 = DAT_089c9e40;
  *(int *)(*param_2 + 8) = iVar2 + iVar1;
  DAT_089c9e40 = *param_2;
  *(int *)(DAT_089c9e40 + 4) = param_1;
  *(undefined1 *)(*param_2 + 0xc) = 0;
  return;
}

