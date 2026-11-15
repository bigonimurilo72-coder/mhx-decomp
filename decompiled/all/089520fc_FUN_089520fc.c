// FUN_089520fc @ 089520fc (size 376)

int FUN_089520fc(undefined4 param_1,int param_2,uint param_3,int param_4,uint param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_30;
  
  local_30 = 0x28804;
  iVar1 = FUN_088052c8(0x140);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_088074ac(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cef28;
  }
  if (iVar1 != 0) {
    if (param_4 == 0) {
      iVar2 = *(int *)(iVar1 + 0xb0);
    }
    else {
      if (param_2 != 0) {
        iVar2 = FUN_08980a1c(&DAT_08a27a18,(&local_30)[param_3 & 0xff]);
        if (iVar2 == 0) {
          (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))
                    (iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
          return 0;
        }
        *(int *)(iVar1 + 0xac) = param_2;
        *(int *)(iVar1 + 0x70) = param_4;
        *(undefined4 *)(iVar1 + 0x94) = param_1;
        uVar3 = *(undefined4 *)(param_2 + 8);
        *(int *)(iVar1 + 0xc0) = iVar2;
        *(undefined4 *)(iVar1 + 0xa8) = uVar3;
        *(uint *)(iVar1 + 0x80) = param_5 & 0xff;
        *(uint *)(iVar1 + 0x84) = param_6 & 0xff;
        *(uint *)(iVar1 + 0x8c) = param_3 & 0xff;
        return iVar1;
      }
      iVar2 = *(int *)(iVar1 + 0xb0);
    }
    (**(code **)(iVar2 + 0xc))(iVar1 + *(short *)(iVar2 + 8),3);
  }
  return 0;
}

