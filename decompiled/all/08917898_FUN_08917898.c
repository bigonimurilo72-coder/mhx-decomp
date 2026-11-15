// FUN_08917898 @ 08917898 (size 552)

int FUN_08917898(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 < 0) {
    do {
      iVar3 = FUN_08918000(&DAT_08a32ed8,param_1,param_3,param_4);
      if (-1 < iVar3) {
        iVar1 = FUN_08918108(&DAT_08a32ed8,iVar3,0,2,param_4);
        if (iVar1 < 0) {
          FUN_08918214(&DAT_08a32ed8,iVar3,param_4);
        }
        else {
          iVar2 = FUN_08918108(&DAT_08a32ed8,iVar3,0,0,param_4);
          if (iVar2 < 0) {
            FUN_08918214(&DAT_08a32ed8,iVar3,param_4);
          }
          else {
            iVar2 = FUN_08918198(&DAT_08a32ed8,iVar3,param_2,iVar1,param_4);
            if (-1 < iVar2) {
              FUN_08918214(&DAT_08a32ed8,iVar3,param_4);
              return iVar1;
            }
            FUN_08918214(&DAT_08a32ed8,iVar3,param_4);
          }
        }
      }
      FUN_08917ca0(0);
    } while( true );
  }
  while (DAT_08a32ee4 == 0) {
    FUN_089226a4(&DAT_08a324a8,1);
  }
  iVar3 = *(int *)(&DAT_08a32f44 + param_1 * 8);
  do {
    iVar1 = FUN_08918000(&DAT_08a32ed8,param_1,param_3,param_4);
    if (-1 < iVar1) {
      iVar2 = FUN_08918108(&DAT_08a32ed8,iVar1,*(undefined4 *)(&DAT_08a32f40 + param_1 * 8),0,
                           param_4);
      if (iVar2 < 0) {
        FUN_08918214(&DAT_08a32ed8,iVar1,param_4);
      }
      else {
        iVar2 = FUN_08918198(&DAT_08a32ed8,iVar1,param_2,iVar3,param_4);
        if (-1 < iVar2) {
          FUN_08918214(&DAT_08a32ed8,iVar1,param_4);
          return iVar3;
        }
        FUN_08918214(&DAT_08a32ed8,iVar1,param_4);
      }
    }
    FUN_08917ca0(0);
  } while( true );
}

