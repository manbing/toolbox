include $(TOPDIR)/rules.mk
include $(INCLUDE_DIR)/kernel.mk

PKG_NAME:=area51
PKG_RELEASE:=0.0.1
PKG_LICENSE:=GPL-2.0

include $(INCLUDE_DIR)/package.mk

define KernelPackage/area51
	SUBMENU:=Other modules
	TITLE:=testbed driver
	DEPENDS:=
	FILES:=$(PKG_BUILD_DIR)/area51.ko
	AUTOLOAD:=
	KCONFIG:=
endef

define KernelPackage/area51/description
	Provide a template driver to do test linux kernel. 
endef

define Build/Compile
	$(KERNEL_MAKE) M="$(PKG_BUILD_DIR)" modules
endef

$(eval $(call KernelPackage,area51))
