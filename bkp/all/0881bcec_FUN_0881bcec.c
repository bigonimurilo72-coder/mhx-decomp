// FUN_0881bcec @ 0881bcec (size 228)

void FUN_0881bcec(int param_1,int param_2)

{
  char *local_20;
  char *local_1c;
  char *local_18;
  
  *(char *)(param_1 + 0xc) = (char)param_2;
  local_20 = s_Mega_Man_Maverick_Hunter_X_089aa9d8;
  local_1c = s_SYSTEM_DATA_089aa9f3;
  local_18 = s_This_is_an_important_file_that_c_089ab087;
  FUN_0881da7c(param_1);
  if (param_2 == 0) {
    FUN_08910940(&DAT_08a32410,"SYSTEM.DAT","MMMHXSYS",param_1 + 0x10,0x34,&local_20,0,
                 s_NEW_SYSTEM_DATA_089aaa27,0xffffffff);
  }
  else {
    FUN_08910740(&DAT_08a32410,"SYSTEM.DAT","MMMHXSYS",param_1 + 0x10,0x34,&local_20,0);
  }
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}

