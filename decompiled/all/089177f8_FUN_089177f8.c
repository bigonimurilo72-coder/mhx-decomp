// FUN_089177f8 @ 089177f8 (size 156)

void FUN_089177f8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_120 [256];
  
  memcpy(auStack_120,&DAT_089a88f0,2);
  strcat(auStack_120,"disc0:/PSP_GAME/USRDIR/");
  if (param_1 < 0) {
    strcat(auStack_120,param_3);
  }
  else {
    strcat(auStack_120,s_rockx_pack_dat_089b5848);
  }
  sceIoGetstat(auStack_120,param_2);
  return;
}

