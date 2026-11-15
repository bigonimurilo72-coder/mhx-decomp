// FUN_0882f6a0 @ 0882f6a0 (size 532)

undefined4 FUN_0882f6a0(undefined1 *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 auStack_110 [256];
  
  iVar3 = FUN_08921ad8(&DAT_08a32360);
  if (iVar3 != 0) {
LAB_0882f73c:
    iVar3 = *(int *)(param_1 + 0xc);
    *(uint *)(param_1 + 0xc) = iVar3 + 0x40U;
    uVar2 = FUN_089949bc(0xff - (iVar3 + 0x40U & 0x1ff));
    FUN_0882fe0c(param_1,param_1[1],uVar2);
    return 0;
  }
  FUN_08921d44(&DAT_08a32360);
  param_1[1] = (&DAT_089adad0)[(uint)(byte)param_1[1] * 2 + (DAT_08a32380 & 1)];
  bVar1 = param_1[1];
  if (bVar1 < 5) {
    if (bVar1 == 0) {
      *param_1 = 6;
      param_1[1] = 0;
    }
    else if (bVar1 == 1) {
      FUN_088214d4(&DAT_08a27828);
      *param_1 = 7;
      param_1[2] = 0;
    }
    else if (bVar1 == 2) {
      *param_1 = 8;
      param_1[1] = 0;
    }
    else {
      if (bVar1 != 3) {
        if (bVar1 == 4) {
          FUN_08916a9c(&DAT_089f22e0,0x11,0x3c,0xffffffff);
          FUN_089226a4(&DAT_08a324a8,0x3c);
          FUN_0891675c(&DAT_089f22e0);
          FUN_089173b8(&DAT_089f22e0);
          FUN_089226a4(&DAT_08a324a8,1);
          FUN_0898c5f4(auStack_110,&DAT_089a6b2c,2);
          FUN_0898c668(auStack_110,"disc0:/PSP_GAME/USRDIR/");
          FUN_0898c668(auStack_110,"module_a/rockmana.prx");
          FUN_089a5100(1);
          DAT_08a33740 = 1;
          DAT_08a33744 = 0;
          FUN_089182a0();
          FUN_089226a4(&DAT_08a324a8,2);
          do {
            FUN_089a52e0(auStack_110,0);
            FUN_089226a4(&DAT_08a324a8,1);
          } while( true );
        }
        goto LAB_0882f73c;
      }
      *param_1 = 9;
      param_1[1] = 0;
    }
  }
  return 0;
}

