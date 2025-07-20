include $(TOPDIR)/rules.mk
include $(INCLUDE_DIR)/kernel.mk

PKG_NAME:=ds18b20

PKG_VERSION:=
PKG_RELEASE:=
PKG_SOURCE_URL:=
PKG_HASH:=

PKG_SOURCE:=
PKG_BUILD_DIR:=$(KERNEL_BUILD_DIR)/ds18b20-$(PKG_VERSION)
PKG_BUILD_PARALLEL:=

PKG_MAINTAINER:=

PKG_DRIVERS:=

PKG_CONFIG_DEPENDS:=

include $(INCLUDE_DIR)/package.mk

define KernelPackage/ds18b20
  SUBMENU:=Other modules
  TITLE:= Sensor DS18B20 support
  DEPENDS:=
  FILES:=$(PKG_BUILD_DIR)/ds18b20.ko
  AUTOLOAD:=$(call AutoLoad,30,ds18b20,1)
  KCONFIG:=
endef

define KernelPackage/ds18b20/description
  Kernel module for thermometer, DS18b20, support
endef

EXTRA_KCONFIG:=
EXTRA_CFLAGS:=

MAKE_OPTS:= \
        $(KERNEL_MAKE_FLAGS) \
        M="$(PKG_BUILD_DIR)" \
        EXTRA_CFLAGS="$(EXTRA_CFLAGS)" \
        $(EXTRA_KCONFIG)

define Build/Compile
	 $(MAKE) -C "$(LINUX_DIR)" \
                 $(MAKE_OPTS) \
                 modules
endef

$(eval $(call KernelPackage,ds18b20))
