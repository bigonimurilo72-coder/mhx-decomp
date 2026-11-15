// FUN_08917ac8 @ 08917ac8 (size 472)

void FUN_08917ac8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar2 = DAT_089b5874;
  uVar1 = DAT_089b5870;
  while( true ) {
    while( true ) {
      while( true ) {
        iVar3 = DAT_08a32edc;
        if (((param_6 < 0) && (iVar3 = param_6, (DAT_08a32ee0 & 2) != 0)) &&
           (param_6 = FUN_08918000(&DAT_08a32ed8,param_1,param_5,0), iVar3 = param_6, -1 < param_6))
        {
          iVar3 = sceIoLseekAsync(param_6);
          if (iVar3 < 0) {
            FUN_08918214(&DAT_08a32ed8,param_6,0);
            param_6 = -1;
            iVar3 = param_6;
          }
          else {
            uVar5 = FUN_08917754(param_6);
            iVar4 = (int)((ulonglong)uVar5 >> 0x20);
            iVar3 = param_6;
            if (iVar4 == iVar2 && (uint)uVar5 < uVar1 || iVar4 < iVar2) {
              FUN_08918214(&DAT_08a32ed8,param_6,0);
              param_6 = -1;
              iVar3 = param_6;
            }
          }
        }
        DAT_08a32edc = iVar3;
        if (-1 < DAT_08a32edc) break;
        FUN_08917ca0(1);
      }
      iVar3 = sceIoReadAsync(DAT_08a32edc,param_2,param_4 << 0xb);
      if (-1 < iVar3) break;
      FUN_08918214(&DAT_08a32ed8,DAT_08a32edc,0);
      param_6 = -1;
      FUN_08917ca0(1);
    }
    uVar5 = FUN_08917754();
    iVar3 = (int)((ulonglong)uVar5 >> 0x20);
    if ((iVar3 != iVar2 || uVar1 <= (uint)uVar5) && iVar2 <= iVar3) break;
    FUN_08918214(&DAT_08a32ed8,DAT_08a32edc,0);
    param_6 = -1;
    FUN_08917ca0(1);
  }
  FUN_08917ca0(0);
  return;
}

