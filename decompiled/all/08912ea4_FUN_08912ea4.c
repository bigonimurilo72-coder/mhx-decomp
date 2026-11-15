// FUN_08912ea4 @ 08912ea4 (size 200)

undefined4
FUN_08912ea4(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  float fVar2;
  
  *param_2 = param_3;
  param_2[1] = param_4;
  param_2[2] = 0;
  uVar1 = FUN_08925a60(&DAT_08a2b3d0,param_5 << 2,0x10);
  param_2[2] = uVar1;
  memset(uVar1,0,param_5 << 2);
  if (param_2[2] == 0) {
    return 0xffffffff;
  }
  param_2[6] = param_5;
  fVar2 = (float)sceDisplayGetFramePerSec();
  *(int *)(param_1 + 0x88) = (int)((90000.0 / fVar2) * 2.0);
  return 0;
}

