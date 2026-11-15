// FUN_08964e4c @ 08964e4c (size 96)

int FUN_08964e4c(char param_1,uint param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 == '\x01') {
    iVar1 = (param_2 & 0xff) * 0x590 + (param_2 & 0xff) * (param_3 & 0xff) * 0x100 + 0x264 +
            (param_3 & 0xff) * 0x90;
  }
  return iVar1;
}

