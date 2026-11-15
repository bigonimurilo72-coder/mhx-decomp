// FUN_08834c60 @ 08834c60 (size 108)

void FUN_08834c60(int param_1,char param_2,short param_3,short param_4)

{
  int iVar1;
  
  iVar1 = (uint)(byte)(*(char *)(param_1 + 0x13) * '\x02' + param_2 * '\b') * 2;
  FUN_08835ab0(param_1,*(undefined2 *)(&DAT_089ae1d0 + iVar1),*(undefined2 *)(&DAT_089ae1d2 + iVar1)
               ,0x30,0x10,(int)param_3,(int)param_4,*(char *)(param_1 + 0x13) + '\v',0);
  return;
}

