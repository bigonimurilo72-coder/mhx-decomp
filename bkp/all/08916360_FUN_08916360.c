// FUN_08916360 @ 08916360 (size 160)

void FUN_08916360(int param_1)

{
  int iVar1;
  
  FUN_0891918c();
  if (*(char *)(param_1 + 0x219) == '\x01') {
    iVar1 = FUN_0891724c(param_1);
    if (iVar1 == 0) {
      FUN_08917188(param_1,(int)*(char *)(param_1 + 0x21a));
    }
  }
  else if ((*(char *)(param_1 + 0x219) == '\x02') && (iVar1 = FUN_089169f4(param_1,0), iVar1 == 5))
  {
    FUN_08916494(param_1,(int)*(char *)(param_1 + 0x21a));
    *(undefined1 *)(param_1 + 0x219) = 0;
  }
  FUN_08917530(param_1,0);
  FUN_08917530(param_1,1);
  return;
}

