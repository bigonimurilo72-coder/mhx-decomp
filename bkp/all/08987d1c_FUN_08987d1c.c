// FUN_08987d1c @ 08987d1c (size 148)

int FUN_08987d1c(int param_1,short *param_2,int param_3)

{
  int iVar1;
  int local_10;
  int local_c;
  
  iVar1 = *(int *)(param_2 + 2);
  local_10 = param_1 - *param_2;
  if (((param_3 != 0) && (iVar1 != param_3)) &&
     ((*(int *)(iVar1 + 0xc) != *(int *)(param_3 + 0xc) || (*(int *)(iVar1 + 0xc) == 0)))) {
    local_c = 0;
    iVar1 = FUN_08987af0(&local_10,&local_c,iVar1,param_3,0,0);
    local_10 = 0;
    if (iVar1 != 0) {
      local_10 = local_c;
    }
  }
  return local_10;
}

