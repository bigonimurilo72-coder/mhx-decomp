// FUN_08804544 @ 08804544 (size 232)

void FUN_08804544(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  
  iVar1 = DAT_089f2290 * 0x1600;
  fVar2 = ((*(float *)(param_1 + 0x2c) - *(float *)(&DAT_089ef790 + iVar1)) *
          *(float *)(&DAT_089ef710 + iVar1)) / *(float *)(&DAT_089ef798 + iVar1);
  if ((((param_2 == 0x300c5) || (param_2 == 0x300c3)) || (param_2 == 0x30099)) ||
     (((param_2 == 0x30097 || (param_2 == 0x20011)) || (param_2 == 0x2000f)))) {
    fVar2 = 0.0;
  }
  FUN_08916608(fVar2,&DAT_089f22e0,param_2);
  return;
}

