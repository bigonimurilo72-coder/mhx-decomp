// FUN_089207f0 @ 089207f0 (size 200)

int FUN_089207f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  FUN_0891f984();
  iVar1 = sceAtracSetSecondBuffer(*(undefined4 *)(param_1 + 8),param_2,param_3);
  if (iVar1 < -0x7f9cffdd) {
    switch(iVar1) {
    case -0x7f9cffde:
      *(undefined4 *)(param_1 + 0x148) = 0;
      iVar1 = 0;
      *(undefined4 *)(param_1 + 0x14c) = 0;
    }
  }
  else if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x148) = param_2;
    *(undefined4 *)(param_1 + 0x14c) = param_3;
  }
  FUN_0891f9ac();
  return iVar1;
}

