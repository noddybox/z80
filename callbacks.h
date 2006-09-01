#include <gtk/gtk.h>


void
CloseApplication                       (GtkObject       *object,
                                        gpointer         user_data);

void
OnRun                                  (GtkButton       *button,
                                        gpointer         user_data);

void
OnStep                                 (GtkButton       *button,
                                        gpointer         user_data);

void
OnStepOver                             (GtkButton       *button,
                                        gpointer         user_data);

void
OnStop                                 (GtkButton       *button,
                                        gpointer         user_data);

void
OnLoadHEX                              (GtkButton       *button,
                                        gpointer         user_data);

void
OnLoadLabels                           (GtkButton       *button,
                                        gpointer         user_data);

void
OnRunUntil                             (GtkButton       *button,
                                        gpointer         user_data);

void
OnQuit                                 (GtkButton       *button,
                                        gpointer         user_data);

void
OnMemoryViewChoice                     (GtkComboBox     *combobox,
                                        gpointer         user_data);

void
OnViewMode                             (GtkToggleButton *togglebutton,
                                        gpointer         user_data);
