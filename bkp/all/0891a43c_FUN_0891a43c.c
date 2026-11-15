// FUN_0891a43c @ 0891a43c (size 352)

undefined * FUN_0891a43c(int param_1,undefined4 param_2,uint param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  puVar1 = (undefined *)0x0;
  puVar2 = (undefined *)0x0;
  uVar3 = 0;
  uVar4 = 0;
  uVar5 = 0;
  if (param_1 < 100) {
    if ((param_1 < 1) || (2 < param_1)) goto LAB_0891a524;
  }
  else {
    if (param_1 < 0x66) {
      if (param_1 < 0x65) {
        uVar3 = 0x40;
        uVar4 = 0x20;
        puVar1 = &DAT_089d0e80;
        puVar2 = (undefined *)0x89d0ec0;
        uVar5 = 0x40;
        if (param_3 < 0x40) {
          uVar5 = param_3;
        }
      }
      goto LAB_0891a524;
    }
    if (param_1 != 0x309) goto LAB_0891a524;
  }
  uVar3 = 0x40;
  uVar4 = 0x40;
  puVar1 = &DAT_089d0e00;
  puVar2 = &DAT_089d0e40;
  uVar5 = 0x40;
  if (param_3 < 0x40) {
    uVar5 = param_3;
  }
LAB_0891a524:
  FUN_0898c634(puVar1,0xff,uVar3);
  FUN_0898c634(puVar2,0xff,uVar4);
  FUN_0898c5f4(puVar1,param_2,uVar5);
  FUN_0891a368(0,param_1,0,puVar1,uVar3,puVar2,uVar4,0,0);
  return puVar2;
}

