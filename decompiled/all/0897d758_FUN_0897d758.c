// FUN_0897d758 @ 0897d758 (size 180)

void FUN_0897d758(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = FUN_08925928(&DAT_08a2b3d0,0xd4);
  uVar2 = FUN_0897d938(param_1,uVar1);
  FUN_0895cf00(&DAT_08a34390,uVar1,uVar2,2);
  iVar3 = param_1 + 0x1c8;
  iVar4 = 0;
  param_1 = param_1 + 0x15e4;
  do {
    FUN_0895d124(iVar3,&DAT_08a34390,2);
    FUN_0895d124(param_1,&DAT_08a34390,2);
    iVar4 = iVar4 + 1;
    iVar3 = iVar3 + 0x1600;
    param_1 = param_1 + 0x1600;
  } while (iVar4 < 2);
  return;
}

