// FUN_08963cfc @ 08963cfc (size 140)

void FUN_08963cfc(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (uint)*(ushort *)*param_2 * 4;
  memcpy(param_3,*(undefined4 *)((ushort *)*param_2 + 6),iVar2);
  *(int *)(*param_2 + 0xc) = param_3;
  iVar1 = FUN_089a4f00(param_3 + iVar2);
  memcpy(iVar1,*(undefined4 *)(param_2[1] + 0xc),iVar2);
  *(int *)(param_2[1] + 0xc) = iVar1;
  FUN_089a4f00(iVar1 + iVar2);
  return;
}

