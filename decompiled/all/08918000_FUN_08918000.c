// FUN_08918000 @ 08918000 (size 264)

int FUN_08918000(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auStack_120 [256];
  
  memcpy(auStack_120,&DAT_089a88f0,2);
  strcat(auStack_120,"disc0:/PSP_GAME/USRDIR/");
  if (param_2 < 0) {
    strcat(auStack_120,param_3);
  }
  else {
    strcat(auStack_120,s_rockx_pack_dat_089b5848);
  }
  if (param_4 == 0) {
    iVar2 = sceIoOpenAsync(auStack_120,1,0);
    iVar1 = -1;
    if (-1 < iVar2) {
      uVar4 = FUN_08917754(iVar2);
      iVar3 = (int)((ulonglong)uVar4 >> 0x20);
      iVar1 = -1;
      if ((iVar3 != DAT_089b5874 || DAT_089b5870 <= (uint)uVar4) && DAT_089b5874 <= iVar3) {
        iVar1 = iVar2;
      }
    }
  }
  else {
    iVar1 = sceIoOpen(auStack_120,1,0);
  }
  return iVar1;
}

